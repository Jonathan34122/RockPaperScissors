// notes: rock = 1, paper = 2, scissors = 3.

#include <iostream>
#include <random>


using namespace std;

int returnCompChoice(); // Prototype for the computer choice function
void checkWinner(int &userChoice, int &computerChoice, int &computerScore, int &playerScore, bool &isRunning, int roundsPlayed);

int main() {

	int userChoice;
	int playerScore = 0;
	int computerScore = 0;
	bool isRunning = true;
	int roundsPlayed = 0;
	

	do{ // Display menu and keep the game running until condition is met.

		cout
			<< "1: Rock, 2: Paper, 3: Scissors" // menu system
			<< endl
			<< "Player Turn: ";
		cin >> userChoice;

		if (userChoice > 3 || userChoice < 1) { // validation checking...

			cout << "Invalid input detected, please try again" << endl;

			cout << // re-print menu
				"1: Rock, 2: Paper, 3: Scissors"
				<< endl
				<< "Player Turn: ";
			cin >> userChoice;

		}

		++roundsPlayed; // We can keep track of rounds played, store them inside rounds played variable.

		int computerChoice = returnCompChoice(); // Run computer choice.


		checkWinner(userChoice, computerChoice, computerScore, playerScore, isRunning, roundsPlayed);
		
		

	} while(isRunning == true);



};


int returnCompChoice() { // We'll create the random num generator for the computer so it can choose a option (rock, paper, or scissors)

	static mt19937 generator(random_device{}());

	static uniform_int_distribution<> distribution(1, 3); // (1-3)

	return distribution(generator);

};

void checkWinner(int &userChoice, int &computerChoice, int &computerScore, int &playerScore, bool &isRunning, int roundsPlayed) {


	if (userChoice == computerChoice) { // COMPARE COMPUTER AND USER INPUT TOGETHER TO DETERMINE WHO WINS!
		cout << endl << "Tie! (will not affect score)" << endl;
	}
	else if (userChoice == 1 && computerChoice == 2) { // Computer win conditions / 3 v
		cout << endl << "Your choice: rock" << endl << "Computer Choice: paper" << endl << "Round Lost!\n\n" << endl;
		computerScore += 1;
	}
	else if (userChoice == 2 && computerChoice == 3) {
		cout << endl << "Your choice: paper" << endl << "Computer Choice: scissors" << endl << "Round Lost!\n\n" << endl;
		computerScore += 1;
	}
	else if (userChoice == 3 && computerChoice == 1) {
		cout << endl << "Your choice: scissors" << endl << "Computer Choice: rock" << endl << "Round Lost!\n\n";
		computerScore += 1;
	}
	else if (computerChoice == 1 && userChoice == 2) { // player win conditions
		cout << endl << "Your choice: rock" << endl << "Computer Choice: paper" << endl << "Round Won!\n\n" << endl;
		playerScore += 1;
	}
	else if (computerChoice == 2 && userChoice == 3) {
		cout << endl << "Your choice: paper" << endl << "Computer Choice: scissors" << endl << "Round Won!\n\n" << endl;
		playerScore += 1;
	}
	else if (computerChoice == 3 && userChoice == 1) {
		cout << endl << "Your choice: rock" << endl << "Computer Choice: scissors" << endl << "Round Won!\n\n" << endl;
		playerScore += 1;
	}

	if (playerScore == 3) { // Final Check, determine winner.
		isRunning = false;
		cout << "You Win!\n" << "Rounds Played: " << roundsPlayed; // We can display amount of rounds played because we used the (pre)increment operator each time the do while loop refreshed.
	}
	else if (computerScore == 3) {
		isRunning = false;
		cout << "You Lose!\n" << "Rounds Played: " << roundsPlayed; 
	}

}