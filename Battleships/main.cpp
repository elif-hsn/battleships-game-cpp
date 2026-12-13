/**
* Solution to course project # 5
* Introduction to programming course
* Faculty of Mathematics and Informatics of Sofia University
* Winter semester 2026 / 2027
*
* @author Elif Hasan
* @idnumber 2MI0600804
* @compiler VC
*
* Main file of the Battleships game
*
*/

#include <iostream>
using namespace std;

const int MIN_BOARD_SIZE = 8;
const int MAX_BOARD_SIZE = 12;
const int DEFAULT_BOARD_SIZE = 10;

const char WATER = '~';
const char UNHARMED_PART_OF_BATTLESHIP = 'S';
const char HIT = 'X';
const char MISSED = 'O';

int getBoardSize() {
	int size = 0;
	cout << "Enter a number between 8-12 for game board size!" << endl;
	cin >> size;


	while (size != 0 && size < MIN_BOARD_SIZE || size > MAX_BOARD_SIZE) {
		cout << "Invalid size!" << endl;
		cin >> size;
	}
	if (size == 0) {
		size = DEFAULT_BOARD_SIZE;
	}
	return size; 
}

void createBoard(char board[][MAX_BOARD_SIZE], int size) {

	for (int i = 0; i < size; i++) {
		for (int j = 0; j < size; j++) {
				board[i][j] = WATER;
		}
	}
}

void printBoard(char board[][MAX_BOARD_SIZE], int size) {
	char columns = 64;
	int columnsIndex = 0;
	int rows = 0;

	cout << "   ";
	for (int i = 0; i < size; i++) {
		columns++;
		columnsIndex++;
		cout << columns << " ";

		if (columnsIndex == size) {
			cout << endl;
		}
	}
	for (int i = 0; i < size; i++) {
		rows++;
		if (rows < 10) {
			cout << ' ' << rows << ' ';
		}
		else {
			cout << rows << ' ';
		}

		for (int j = 0; j < size; j++) {
			cout << board[i][j] << ' ';
		}
		cout << endl;
	}
}

void startGame() {
	char board[MAX_BOARD_SIZE][MAX_BOARD_SIZE];
	int size = getBoardSize();

	createBoard(board, size);
	printBoard(board,size);
}

int main () {
	startGame();
	return 0;
}