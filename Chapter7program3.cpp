/* Program File Name: Chapter7program3
Programmer: Sebastian Rollings
Date: December 2025
Requirements: Write a modular, procedural program that allows two players to play a game of tic-tac-toe.
Use a two-dimensional char array with three rows and three columns as the game board.
Each element of the array should be initialized with an asterisk (*). The program should run
a loop.
*/

#include <iostream>
using namespace std;

void displayPrompt(char TicTacToe[3][3], char who)
{
	int rowNum, colNum;
	std::cout << who << "'s turn." << endl;
	std::cout << "Where do you want the " << who << " placed?" << endl;
	std::cout << "Please enter row number." << endl;
	std::cin >> rowNum; 
	std::cout << "Please enter column number" << endl;
	std::cin>> colNum;
	std::cout << "You have entered row #" << rowNum << endl;
	std::cout << " and column #" << colNum << endl;
	if (rowNum >= 1 && rowNum <= 3 && colNum >= 1 && colNum <= 3)
	{
		if (TicTacToe[rowNum - 1][colNum - 1] != '*')
		{
			std::cout << "Please choose a different spot." << endl;
			displayPrompt(TicTacToe, who);
		}
		else
		{
			std::cout << "Thank you for your selection." << endl;
			TicTacToe[rowNum - 1][colNum - 1] = who;
		}
	}
	else
	{
		std::cout << "Error." << endl;
		std::cout << "Row and column numbers must be either 1, 2, 3." << endl;
		displayPrompt(TicTacToe, who);
	}
}
void displayBoard(char TicTacToe[3][3])
{
	int i, j;
	std::cout << "----------------" << endl;
	std::cout << "| 0 | 1 | 2 | 3 |" << endl;
	std::cout << "----------------" << endl;
	for (i = 0; i < 3; i++)
	{
		std::cout << "| " << i + 1 << " | ";
		for (j = 0; j < 3; j++)
			if (TicTacToe[i][j] == '*')
				std::cout << " | ";
			else
				std::cout << TicTacToe[i][j] << " | ";
		std::cout << endl << "----------------" << endl;
	}
}
bool gameComplete(char TicTacToe[3][3])
{
	bool won = false;
	int i = 1;
	if (TicTacToe[i][i] == TicTacToe[i][i + 1] && TicTacToe[i][i] == TicTacToe[i][i - 1] && TicTacToe[i][i] != '*')
		won = true;
	if (TicTacToe[i][i] == TicTacToe[i + 1][i] && TicTacToe[i][i] == TicTacToe[i - 1][i] && TicTacToe[i][i] != '*')
		won = true;
	if (TicTacToe[i][i] == TicTacToe[i - 1][i - 1] && TicTacToe[i][i] == TicTacToe[i + 1][i + 1] && TicTacToe[i][i] != '*')
		won = true;
	if (TicTacToe[i][i] == TicTacToe[i - 1][i + 1] && TicTacToe[i][i] == TicTacToe[i + 1][i - 1] && TicTacToe[i][i] != '*')
		won = true;
	if (TicTacToe[i - 1][i - 1] == TicTacToe[i - 1][i] && TicTacToe[i - 1][i] == TicTacToe[i - 1][i + 1] && TicTacToe[i - 1][i] != '*')
		won = true;
	if (TicTacToe[i - 1][i - 1] == TicTacToe[i][i - 1] && TicTacToe[i][i - 1] == TicTacToe[i + 1][i - 1] && TicTacToe[i][i - 1] != '*')
		won = true;
	if (TicTacToe[i + 1][i - 1] == TicTacToe[i + 1][i] && TicTacToe[i + 1][i] == TicTacToe[i + 1][i + 1] && TicTacToe[i + 1][i] != '*')
		won = true;
	if (TicTacToe[i - 1][i + 1] == TicTacToe[i][i + 1] && TicTacToe[i][i + 1] == TicTacToe[i + 1][i + 1] && TicTacToe[i][i + 1] != '*')
		won = true;
	return won;
}
bool boardFilled(char TicTacToe[3][3])
{
	bool space = false;
	int i, j;
	for (i = 0; i < 3; i++)
		for (j = 0; j < 3; j++)
			if (TicTacToe[i][j] == '*')
				space = true;
	return !space;
}
int main()
{
	char TicTacToe[3][3], turn, again;
	int i, j;
	while (1)
	{
		for (i = 0; i < 3; i++)
			for (j = 0; j < 3; j++)
				TicTacToe[i][j] = '*';
		std::cout << "New Game: X goes first." << endl;
		turn = 'X';
		while (!gameComplete(TicTacToe) && !boardFilled(TicTacToe))
		{
			displayBoard(TicTacToe);
			displayPrompt(TicTacToe, turn);
			if (turn == 'X')
				turn = 'O';
			else
				turn = 'X';
		}
		if (boardFilled(TicTacToe))
		{
			std::cout << "TIE" << endl;
		}
		else
		{
			if (turn == 'X')
				std::cout << "O WINS" << endl;
			else
				std::cout << "X WINS" << endl;
		}
		displayBoard(TicTacToe);
		std::cout << "To play again, enter y." << endl;
		std::cin >> again;
		if (again != 'y')
		{
			std::cout << "Exit." << endl;
			exit(0);
		}
	}
}