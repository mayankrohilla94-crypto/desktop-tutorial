#include <iostream>
using namespace std;

// Board display karne ka function
void displayBoard(char board[3][3])
{
    cout << "\n";
    
    for (int i = 0; i < 3; i++)
    {
        cout << " ";
        
        for (int j = 0; j < 3; j++)
        {
            cout << board[i][j];
            
            if (j < 2)
                cout << " | ";
        }
        
        cout << "\n";
        
        if (i < 2)
            cout << "---|---|---\n";
    }
    
    cout << "\n";
}

// Winner check karne ka function
char checkWinner(char board[3][3])
{
    // Rows check
    for (int i = 0; i < 3; i++)
    {
        if (board[i][0] != ' ' &&
            board[i][0] == board[i][1] &&
            board[i][1] == board[i][2])
        {
            return board[i][0];
        }
    }

    // Columns check
    for (int i = 0; i < 3; i++)
    {
        if (board[0][i] != ' ' &&
            board[0][i] == board[1][i] &&
            board[1][i] == board[2][i])
        {
            return board[0][i];
        }
    }

    // Main diagonal
    if (board[0][0] != ' ' &&
        board[0][0] == board[1][1] &&
        board[1][1] == board[2][2])
    {
        return board[0][0];
    }

    // Other diagonal
    if (board[0][2] != ' ' &&
        board[0][2] == board[1][1] &&
        board[1][1] == board[2][0])
    {
        return board[0][2];
    }

    // No winner
    return ' ';
}

// Check whether board is full
bool isBoardFull(char board[3][3])
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (board[i][j] == ' ')
                return false;
        }
    }

    return true;
}

int main()
{
    char playAgain;

    do
    {
        // Empty 3x3 board
        char board[3][3] =
        {
            {' ', ' ', ' '},
            {' ', ' ', ' '},
            {' ', ' ', ' '}
        };

        char currentPlayer = 'X';
        char winner = ' ';
        int row, column;

        cout << "\n===== TIC TAC TOE =====\n";
        cout << "Player 1: X\n";
        cout << "Player 2: O\n";

        // Game loop
        while (winner == ' ' && !isBoardFull(board))
        {
            displayBoard(board);

            cout << "Current Player is " << currentPlayer << endl;
            cout << "Enter row and column from 0-2: ";
            cin >> row >> column;

            // Input validation
            if (row < 0 || row > 2 || column < 0 || column > 2)
            {
                cout << "Invalid position! Enter values from 0 to 2.\n";
                continue;
            }

            // Check if position is already occupied
            if (board[row][column] != ' ')
            {
                cout << "This position is already occupied!\n";
                continue;
            }

            // Put player's symbol
            board[row][column] = currentPlayer;

            // Check winner
            winner = checkWinner(board);

            // Change player
            if (currentPlayer == 'X')
                currentPlayer = 'O';
            else
                currentPlayer = 'X';
        }

        // Final board
        displayBoard(board);

        if (winner != ' ')
        {
            cout << "Player " << winner << " is the winner!\n";
        }
        else
        {
            cout << "It's a Draw!\n";
        }

        cout << "\nDo you want to play again? (y/n): ";
        cin >> playAgain;

    } while (playAgain == 'y' || playAgain == 'Y');

    cout << "\nThanks for playing!\n";

    return 0;
}