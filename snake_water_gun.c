#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int userChoice, computerChoice;
    int userScore = 0, computerScore = 0;
    int rounds = 5;

    srand(time(0));

    printf("===== Snake Water Gun Game =====\n");
    printf("Rules:\n");
    printf("Snake drinks Water -> Snake wins\n");
    printf("Water drowns Gun -> Water wins\n");
    printf("Gun kills Snake -> Gun wins\n\n");

    for(int i = 1; i <= rounds; i++) {

        printf("\nRound %d\n", i);
        printf("Enter your choice:\n");
        printf("1. Snake\n");
        printf("2. Water\n");
        printf("3. Gun\n");
        printf("Choice: ");
        scanf("%d", &userChoice);

        if(userChoice < 1 || userChoice > 3) {
            printf("Invalid choice! Try again.\n");
            i--;
            continue;
        }

        computerChoice = (rand() % 3) + 1;

        printf("Computer chose: ");

        if(computerChoice == 1)
            printf("Snake\n");
        else if(computerChoice == 2)
            printf("Water\n");
        else
            printf("Gun\n");

        // Draw condition
        if(userChoice == computerChoice) {
            printf("It's a Draw!\n");
        }

        // User wins conditions
        else if(
            (userChoice == 1 && computerChoice == 2) ||
            (userChoice == 2 && computerChoice == 3) ||
            (userChoice == 3 && computerChoice == 1)
        ) {
            printf("You Win this round!\n");
            userScore++;
        }

        // Computer wins
        else {
            printf("Computer Wins this round!\n");
            computerScore++;
        }
    }

    printf("\n===== Final Score =====\n");
    printf("Your Score: %d\n", userScore);
    printf("Computer Score: %d\n", computerScore);

    if(userScore > computerScore)
        printf("Congratulations! You Won the Game!\n");
    else if(computerScore > userScore)
        printf("Computer Won the Game!\n");
    else
        printf("The Game is Draw!\n");

    return 0;
}
