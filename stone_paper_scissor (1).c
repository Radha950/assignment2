#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include<ctype.h>

int main() {
    char playerChoice[10];
    char computerChoice[10];
    int playerWins = 0, computerWins = 0, rounds = 0;
    char playAgain;
    const char *choices[] = {"rock", "paper", "scissors"};
    
    srand(time(0));
    
    printf("========= ROCK PAPER SCISSORS =========\n");
    printf("Rules:\n");
    printf("- Rock beats Scissors\n");
    printf("- Paper beats Rock\n");
    printf("- Scissors beats Paper\n");
    printf("- Type 'exit' to quit\n\n");
    
    do {
        rounds++;
        printf("\n--- Round %d ---\n", rounds);
        printf("Score: You %d - %d Computer\n", playerWins, computerWins);
        
        // Player's choice
        printf("Enter your choice (rock/paper/scissors): ");
        scanf("%s", playerChoice);
        
        // Convert to lowercase
        for(int i = 0; playerChoice[i]; i++) {
            playerChoice[i] = tolower(playerChoice[i]);
        }
        
        if(strcmp(playerChoice, "exit") == 0) {
            break;
        }
        
        // Validate input
        if(strcmp(playerChoice, "rock") != 0 &&
           strcmp(playerChoice, "paper") != 0 &&
           strcmp(playerChoice, "scissors") != 0) {
            printf("Invalid choice! Please enter rock, paper, or scissors.\n");
            rounds--;
            continue;
        }
        
        // Computer's choice
        strcpy(computerChoice, choices[rand() % 3]);
        printf("Computer chose: %s\n", computerChoice);
        
        // Determine winner
        if(strcmp(playerChoice, computerChoice) == 0) {
            printf("It's a tie!\n");
        }
        else if((strcmp(playerChoice, "rock") == 0 && strcmp(computerChoice, "scissors") == 0) ||
                (strcmp(playerChoice, "paper") == 0 && strcmp(computerChoice, "rock") == 0) ||
                (strcmp(playerChoice, "scissors") == 0 && strcmp(computerChoice, "paper") == 0)) {
            printf("You win! %s beats %s\n", playerChoice, computerChoice);
            playerWins++;
        }
        else {
            printf("Computer wins! %s beats %s\n", computerChoice, playerChoice);
            computerWins++;
        }
        
        // Ask to play again
        if(rounds % 3 == 0) {
            printf("\nPlay another round? (y/n): ");
            scanf(" %c", &playAgain);
            if(playAgain != 'y' && playAgain != 'Y') {
                break;
            }
        }
        
    } while(1);
    
    printf("\n========= FINAL SCORE =========\n");
    printf("You: %d wins\n", playerWins);
    printf("Computer: %d wins\n", computerWins);
    printf("Ties: %d\n", rounds - playerWins - computerWins);
    
    if(playerWins > computerWins) {
        printf("Congratulations! You are the overall winner!\n");
    }
    else if(computerWins > playerWins) {
        printf("Computer is the overall winner. Better luck next time!\n");
    }
    else {
        printf("It's a draw overall!\n");
    }
    
    return 0;
}