// David Duong
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
	//seed the random number generator with the current time
	srand(time(0));

	// print a welcome message to the user
	cout << "Welcome to the Math Tutor Program!" << endl;
	int user_choice;

	do {
		// print a menu for the user to choose from
		cout << "Please choose one of the following menu..." << endl;
		cout << "1) Addition" << endl;
		cout << "2) Subtraction" << endl;
		cout << "3) Exit" << endl;
		cout << "Enter a choice between 1 - 3: ";
		cin >> user_choice;

		// check for a invalid input and reprompt 
		while (user_choice < 1 || user_choice > 3) {
			cout << "Invalid Selection, please choose a number between 1 - 3: ";
			cin >> user_choice;
		}

		// set the minimum and maximum values for the random number generation
		const int MIN = 1, MAX = 10;

		if (user_choice == 1) {
			// generate two random numbers between 1 and 10
			int num1 = rand() % (MAX - MIN + 1) + MIN;
			int num2 = rand() % (MAX - MIN + 1) + MIN;

			// declare a local variable to store the user answer
			int answer;

			// prompt the user for the answer to the addition problem
			cout << "\nWhat is " << num1 << " + " << num2 << "? " << endl;
			cout << "Answer: ";
			cin >> answer;

			// check if the user's answer to see if it is correct or not
			if (answer == num1 + num2) {
				cout << "That's correct!\n\n";
			}
			else {
				cout << "That is incorrect. The correct answer is " << num1 + num2 << ".\n\n";
			}

		}
		else if (user_choice == 2) {
			// generate two random numbers between 1 and 10 for the subtraction problem
			int num1 = rand() % (MAX - MIN + 1) + MIN;
			int num2 = rand() % (MAX - MIN + 1) + MIN;

			// declare a local variable to store the user answer
			int answer;

			// prompt the user for the answer to the subtraction problem
			cout << "\nWhat is " << num1 << " - " << num2 << "? " << endl;
			cout << "Answer: ";
			cin >> answer;

			// check if the user's answer to see if it is correct or not
			if (answer == num1 - num2) {
				cout << "That's correct!\n\n";
			}
			else {
				cout << "That is incorrect. The correct answer is " << num1 - num2 << ".\n\n";
			}

		}
		else if (user_choice == 3) { // exit the program
			cout << "\nThank you for using the Math Tutor Program!" << endl;
		}

		else { // check for invalid input and reprompt
			cout << "Invalid Selection, please choose a number between 1 - 3: ";
		}

	} while (user_choice != 3);

	cout << endl;
	system("pause");
	return 0;
}
