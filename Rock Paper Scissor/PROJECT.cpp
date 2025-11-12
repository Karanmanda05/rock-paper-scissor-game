#include <iostream>
#include <cstdlib>   // for rand() and srand()
#include <ctime>     // for time()
using namespace std;

int main() {
    string playerChoice;
    string computerChoice;
    int randomNum;

    cout << "===== Rock Paper Scissors Game =====" << endl;
    cout << "Enter your choice (rock, paper, or scissors): ";
    cin >> playerChoice;

    // Convert player choice to lowercase for flexibility
    for (auto &c : playerChoice) c = tolower(c);

    // Generate random choice for computer
    srand(time(0));
    randomNum = rand() % 3; // 0, 1, or 2

    if (randomNum == 0)
        computerChoice = "rock";
    else if (randomNum == 1)
        computerChoice = "paper";
    else
        computerChoice = "scissors";

    cout << "Computer chose: " << computerChoice << endl;

    // Determine winner
    if (playerChoice == computerChoice) {
        cout << "It's a draw!" << endl;
    }
    else if ((playerChoice == "rock" && computerChoice == "scissors") ||
             (playerChoice == "paper" && computerChoice == "rock") ||
             (playerChoice == "scissors" && computerChoice == "paper")) {
        cout << "You win! " << endl;
    }
    else if ((playerChoice == "rock" && computerChoice == "paper") ||
             (playerChoice == "paper" && computerChoice == "scissors") ||
             (playerChoice == "scissors" && computerChoice == "rock")) {
        cout << "You lose! " << endl;
    }
    else {
        cout << "Invalid choice! Please enter rock, paper, or scissors." << endl;
    }

    return 0;
}
