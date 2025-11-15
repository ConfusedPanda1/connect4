#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

#define panda ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#define forn(i,n) for(int i = 0; i < n; i++)
#define ll long long
 void printBoard(vector<vector<char>>& board)
 {
    forn(r,6)
    {
        cout << "|";
        forn(c,7)
            {
                cout << board[r][c] << "|";
            }
        cout << "\n";
    }
    cout << " 1 2 3 4 5 6 7\n";
}
bool dropPiece(vector<vector<char>>& board, int col, char curr)
{
    for (int r = 5; r >= 0; r--)
    {
        if (board[r][col] == ' ')
        {
            board[r][col] = curr;
            return true;
        }
    }
    return false;
}
bool checkwin(vector<vector<char>>& board, char curr)
{
    forn(r,6)
        {
            forn(c,5)
            {
                if (board[r][c] == curr && board[r][c+1] == curr && board[r][c+2] == curr && board[r][c+3] == curr)
                return true;
            }
        }
    forn(c,7)
        {
            forn(r,3)
            {
                if (board[r][c] == curr && board[r+1][c] == curr && board[r+2][c] == curr && board[r+3][c] == curr)
                return true;
            }
        }
    forn(r,3)
        {
            forn(c,4)
            {
                if (board[r][c] == curr && board[r+1][c+1] == curr && board[r+2][c+2] == curr && board[r+3][c+3] == curr)
                return true;
            }
        }
    for( int r = 3; r < 6; r++)
        {
            forn(c,4)
            {
                if (board[r][c] == curr && board[r-1][c+1] == curr && board[r-2][c+2] == curr && board[r-3][c+3] == curr)
                return true;
            }
        }
        

    return false;
}  
bool isDraw(vector<vector<char>>& board)
{
    forn(c,7)
    {
        if (board[0][c] == ' ')
            {
                return false;
            }
    }
    return true;
}
int main()
{
    vector<vector<char>> board(6, vector<char>(7, ' '));
    bool gameOver = false;
    char currentPlayer = 'X';
    cout << "Welcome to Connect Four!\n";
    while (!gameOver)
    {
        printBoard(board);
        int col;
        cout << "Player " << currentPlayer << ", enter column (1-7) to drop your piece: ";
        cin >> col;
        col--;
        if (col < 0 || col > 6)
        {
            cout << "Invalid column. Try again.\n";
            continue;
        }
        if (!dropPiece(board, col, currentPlayer))
        {
            cout << "That column is full! Try again.\n";
            continue;
        }
        if(checkwin(board, currentPlayer))
        {
            printBoard(board);
            cout << "Player " << currentPlayer << " wins! Congratulations!\n";
            gameOver = true;
            continue;
        }
        if(isDraw(board))
        {
            printBoard(board);
            cout << "The game is a draw!\n";
            gameOver = true;
            continue;
        }

        if (currentPlayer == 'X')
        {
            currentPlayer = 'O';
        }
        else 
        {
            currentPlayer = 'X';
        }

    }

    return 0;
}       