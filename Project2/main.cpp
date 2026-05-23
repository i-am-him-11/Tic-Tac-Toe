#include <iostream>
#include <string>
#include <array>

using namespace std;

int row, column, moveCounter{4};
bool player1Won = false, player2Won = false;
string board[3][3] = { {"   ", "   ", "   "}, {"   ", "   ", "   " }, {"   ", "   ", "   "} };

void boardCreation();
void player1Move();
void player2Move();
bool winCheck();
bool rowCheck();
bool columnCheck();
bool diagonalCheck();


int main() 
{
	for (int i = 0;i < 2;i++)
	{ 
		boardCreation();
		cout << endl << "Player 1's TURN -- \n";
		player1Move();
		boardCreation();
		cout << endl << "Player 2's TURN -- \n";
		player2Move();
	}
	while (winCheck())
	{
		boardCreation();
		cout << endl << "Player 1's TURN -- \n";
		player1Move();
		moveCounter++;
		boardCreation();

		while (winCheck())
		{
			cout << endl << "Player 2's TURN -- \n";
			player2Move();
			moveCounter++;
			break;
		}
	}
	
	cout << endl<< endl;

	if (player1Won)
	{
		cout << endl << "Player 1 won!!!";
	}
	else if (player2Won)
	{
		cout << endl << "Player 2 won!!!";
	}
	else
	{
		cout << endl << "Nobody won. Play again.";
	}

	return 0;

}

void boardCreation()
{
	for (int i = 0; i < 3; i++) 
	{
		for (int j = 0; j < 3; j++)
		{
			cout << board[i][j] << " ";
			if (j < 2)
			{
				cout<<"|";
			}
		}
		if (i < 2)
		{
			cout << endl << "_ _ _ _ _ _ _ _\n\n";
		}
	}
}

void player1Move()
{
	cout << endl << "Please enter the row and then column, each from 1, 2, or 3 seperated by a space : ";
	cin >> row >> column;

	board[row - 1][column - 1] = " X ";
}

void player2Move()
{
	cout << endl << "Please enter the row and then column, each from 1, 2, or 3 seperated by a space : ";
	cin >> row >> column;

	board[row - 1][column - 1] = " O ";
}

bool winCheck()
{

	if (rowCheck() == 0 && columnCheck() == 0 && diagonalCheck() == 0)
	{
		if (moveCounter == 9)
		{
			return false;
		}
		return true;
	}
	else
	{
		return false;
	}
}

bool rowCheck()
{
	bool rowWin = 0;
	for (int i = 0; i < 3;i++)
	{
		if (board[i][0] == board[i][1] && board[i][0] == board[i][1] && board[i][2] == board[i][0])
		{
			if (board[i][0] == " X ")
			{
				rowWin = 1;
				player1Won = 1;
			}

			if (board[i][0] == " O ")
			{
				rowWin = 1;
				player2Won = 1;
			}
		}
	}
	return rowWin;
}

bool columnCheck()
{
	bool colWin = 0;
	for (int i = 0; i < 3;i++)
	{
		if (board[0][i] == board[1][i] && board[1][i] == board[2][i] && board[2][i] == board[0][i])
		{
			if (board[0][i] == " X ")
			{
				colWin = 1;
				player1Won = 1;
			}

			if (board[0][i] == " O ")
			{
				colWin = 1;
				player2Won = 1;
			}
		}
	}
	return colWin;
}

bool diagonalCheck()
{
	bool diaWin = 0;
	if (board[0][0] == board[1][1] && board[1][1] == board[2][2] && board[2][2] == board[0][0] || board[0][2] == board[1][1] && board[1][1] == board[2][0] && board[2][0] == board[0][2])
	{
		if (board[0][0] == " X " || board[0][2] == " X ")
		{
			diaWin = 1;
			player1Won = 1;
		}

		if (board[0][0] == " O " || board[0][2] == " O ")
		{
			diaWin = 1;
			player2Won = 1;
		}
	}
	return diaWin;
}