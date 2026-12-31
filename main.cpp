#include<iostream>
#include<vector>
#include<cstdlib>
#include<ctime>
using namespace std;

class Player
{
 public:
    int x;
    int y;

    Player()
    {
        x=4;
        y=4;
    }

    bool move(int dx,int dy)
    {
        int newX = x + dx;
        int newY = y + dy;

        if(newX >= 0 && newX < 10 && newY >= 0 && newY < 10)
        {
             x = newX;
             y = newY;
             return true;
        }
        else
        {
           return false;
        }
    }
};

class Obstacle
{
public:
   int x;
   int y;
   char symbol;

   Obstacle(int posX,int posY)
   {
      x = posX;
      y = posY;
      symbol = '#';
   }

};

bool checkCollision(int newX,int newY , vector<Obstacle>& obstacles)
{
    for(int i = 0; i < obstacles.size() ; i++)
    {
        if(newX == obstacles[i].x && newY == obstacles[i].y)
        {
            return true;
        }
    }

    return false;
}
int main()
{
    srand(time(0));
    Player player;

    int goalX = 8;
    int goalY = 8;

    vector<Obstacle> obstacles;

    int movingX = 0;
    int movingY = 0;
    int movingDirection = 1;

    while(obstacles.size() < 5)
    {
        int randomX = rand() % 10;
        int randomY = rand() % 10;

        if((randomX == player.x && randomY == player.y) || (randomX == goalX && randomY == goalY) || (randomY == movingY))
        {
            continue;
        }

        if(checkCollision(randomX,randomY,obstacles))
        {
            continue;
        }

        obstacles.push_back(Obstacle(randomX,randomY));
    }

    char move;
    int moves = 0;
    int lives = 3;

    string message = " ";

    while(true)
    {
        system("cls");
         vector<vector<char>> grid(10,vector<char>(10,'.'));
         
         grid[goalY][goalX] = 'G';
         grid[player.y][player.x] = '@';

         for(int i = 0; i < obstacles.size() ; i++)
         {
            grid[obstacles[i].y][obstacles[i].x] = obstacles[i].symbol;
         }

         grid[movingY][movingX] = 'M';

         for(int i= 0; i<10; i++)
         {
            for(int j=0 ; j<10 ; j++)
            {
                cout<<grid[i][j]<< " ";
            }
            cout<< endl;
         }

    cout<<"\nMoves: " << moves << endl; 
    cout<<"\nlives: " <<lives << endl;
    cout<< "\n" << message << endl;
        
    cout<< "\nMove using W/A/S/D: ";
    cin>> move;

    int dx = 0;
    int dy = 0;

    if(move == 'w' || move == 'W')
    {

        dy = -1;
       
    }

    else if(move == 's' || move == 'S')
    {
        dy = 1;  
        
    }

    else if(move == 'a' || move == 'A' )
    {
        dx = -1;
    }

    else if(move == 'd' || move == 'D')
    {
        dx = 1; 

    }

    else{
        message = "Invalid move!" ;
        continue;
    }

    int newX = player.x + dx;
    int newY = player.y + dy;

    if(newX < 0 || newX >= 10 || newY < 0 || newY >= 10)
    {
        message = "Cannot move outside the grid!";
    }

    else if(checkCollision(newX,newY,obstacles) || (newX == movingX && newY == movingY))
    {
        lives--;
        message = "Oops! You hit an obstacle. One life lost!";
    }

    else
    {
        player.move(dx,dy);
        moves++;
        message="";
    }

    movingX += movingDirection ;

    if(movingX == 9 || movingX == 0)
    {
        movingDirection *= -1;
    }
    
    if(lives <= 0)
    {
        system("cls");
        cout<<" GAME OVER!"<<endl;
        cout<<"You lost all your lives!"<<endl;
        cout<<"Total moves : "<<moves<< endl;
        break;
    }
    if(player.x == goalX && player.y == goalY)
    {
        cout<<"\nCongratulations!You reached the goal!" << endl;
        cout<<"\nTotal moves: " << moves << endl;
        break;
    }
    }
   return 0;
}

