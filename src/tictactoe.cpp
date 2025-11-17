#include <iostream>
using namespace std;

char board[3][3] = {
		{'1','2','3'},
		{'4','5','6'},
		{'7','8','9'}
};

void printBoard() {
	cout << "\n";
	for (int i = 0; i < 3; i++) {
		cout << " " << board[i][0] << " | " << board[i][1] << " | " << board[i][2] << "\n";
		if (i < 2 ) cout << "---+---+---\n";
	}
	cout << '\n';
}

bool isWinner(char mark) {
	for (int i = 0; i < 3; i++) {
		if (board[i][0] == mark && board[i][1] == mark && board[i][2] == mark) return true;
	}
	for (int i = 0; i < 3; i++) {
		if (board[0][i] == mark && board[1][i] == mark && board[2][i] == mark) return true;
	}
	if (board[0][0] == mark && board[1][1] == mark && board[2][2] == mark) {
		return true;
	}
	if (board[0][2] == mark && board[1][1] == mark && board[2][0] == mark) return true;

	return false;
}

bool isDraw() {
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 3; j++) {
			if (board[i][j] != 'X' && board[i][j] != 'O' ) return false;
		}
	}
	return true;
}

void makeMove(char player) {
	int choice;
	bool validMove = false;

	while(!validMove) {
		cout << "Player " << player << " , choose a position (1-9): ";
		cin >> choice;

		int row = (choice - 1) / 3;
		int col = (choice - 1) % 3;

		if (choice >= 1 && choice <=9 && board[row][col] != 'X' && board[row][col] != 'O') {
			board[row][col] = player;
			validMove = true;
		} else {
			cout << "Invalid move!" << endl;
		}
	}
}
int main() {
	char currentPlayer = 'X';

	while(true) {
		printBoard();
		makeMove(currentPlayer);

		if (isWinner(currentPlayer)) {
			printBoard();
			cout << "Player " << currentPlayer << " wins!" << endl;
			break;
		}
		 if (isDraw()) {
			 printBoard();
			 cout << "It's a draw! " <<  endl;
			 break;
		 }

		 currentPlayer = (currentPlayer == 'X' ? 'O' : 'X');
	}
}
