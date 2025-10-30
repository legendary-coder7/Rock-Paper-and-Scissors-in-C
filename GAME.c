#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// ?? ASCII art functions
void printRock() {
    printf("    _______\n");
    printf("---'   ____)\n");
    printf("      (_____)\n");
    printf("      (_____)\n");
    printf("      (____)\n");
    printf("---.__(___)\n");
}

void printPaper() {
    printf("     _______\n");
    printf("---'   ____)____\n");
    printf("          ______)\n");
    printf("          _______)\n");
    printf("         _______)\n");
    printf("---.__________)\n");
}

void printScissors() {
    printf("    _______\n");
    printf("---'   ____)____\n");
    printf("          ______)\n");
    printf("       __________)\n");
    printf("      (____)\n");
    printf("---.__(___)\n");
}

int main() {
    int userChoice, computerChoice, menuChoice;
    srand(time(0));  // Initialize random number generator

    printf("?? Welcome to Rock-Paper-Scissors Game!\n");

    while (1) {  // Infinite loop until user chooses Exit
        printf("\n==============================\n");
        printf("1. Play Game\n");
        printf("2. Exit\n");
        printf("==============================\n");
        printf("Enter your choice: ");
        scanf("%d", &menuChoice);

        if (menuChoice == 2) {
            printf("?? Thanks for playing! Goodbye!\n");
            break; // Exit the loop and end the game
        } 
        else if (menuChoice == 1) {
            printf("\nChoose your move:\n");
            printf("1 = Rock\n2 = Paper\n3 = Scissors\n");
            printf("Enter your choice: ");
            scanf("%d", &userChoice);

            if (userChoice < 1 || userChoice > 3) {
                printf("?? Invalid choice! Please choose between 1 and 3.\n");
                continue; // Restart loop without ending the game
            }

            computerChoice = rand() % 3 + 1;  // Random move (1�3)

            printf("\nYou chose:\n");
            if (userChoice == 1) printRock();
            else if (userChoice == 2) printPaper();
            else printScissors();

            printf("\nComputer chose:\n");
            if (computerChoice == 1) printRock();
            else if (computerChoice == 2) printPaper();
            else printScissors();

            printf("\nResult: ");
            if (userChoice == computerChoice) {
                printf("It's a draw! ??\n");
            } 
            else if ((userChoice == 1 && computerChoice == 3) ||
                     (userChoice == 2 && computerChoice == 1) ||
                     (userChoice == 3 && computerChoice == 2)) {
                printf("?? You win this round!\n");
            } 
            else {
                printf("?? Computer wins this round!\n");
            }
        } 
        else {
            printf("?? Invalid menu option! Try again.\n");
        }
    }

    return 0;
}


