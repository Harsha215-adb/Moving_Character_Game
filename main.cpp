#include<iostream>
#include<vector>
#include<cstdlib>
using namespace std;

int main()
{
    
    int x = 4;
    int y = 4;

    int goalX = 8;
    int goalY = 8;

    char move;
    int moves = 0;

    while(true)
    {
        system("cls");
         vector<vector<char>> grid(10,vector<char>(10,'.'));
         
         grid[goalY][goalX] = 'G';
         grid[y][x] = '@';

         for(int i= 0; i<10; i++)
         {
            for(int j=0 ; j<10 ; j++)
            {
                cout<<grid[i][j]<< " ";
            }
            cout<< endl;
         }

    cout<<"\nMoves: " << moves << endl;     
        
    cout<< "\nMove using W/A/S/D: ";
    cin>> move;

    if(move == 'w' || move == 'W')
    {
        if(y>0)
        {
          y--;
          moves++;
        }
        else{
            cout<<"Cannot move further UP"<< endl;
        }
    }

    else if(move == 's' || move == 'S')
    {
        if(y<9)
        {
            y++;
            moves++;
        }
        else{
            cout<<"Cannot move further DOWN"<< endl;
        }
        
    }

    else if(move == 'a' || move == 'A' )
    {
        if(x>0)
        {
          x--;
          moves++;
        }
        else
        {
           cout<<" Cannot move further LEFT"<< endl;
        }
    }

    else if(move == 'd' || move == 'D')
    {
        if(x<9)
        {
            x++;
            moves++;
        }
        else{
            cout<<"Cannot move further RIGHT"<< endl;
        }
    }

    else{
        cout<<"Invalid move!"<< endl;
    }
    
    if(x == goalX && y == goalY)
    {
        cout<<"\nCongratulations!You reached the goal!" << endl;
        cout<<"\nTotal moves: " << moves << endl;
        break;
    }
    }
   return 0;
}

