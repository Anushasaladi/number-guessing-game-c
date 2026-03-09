/*
Number Guessing Game
Author: Anusha Saladi
Description: A simple C program where the user tries to guess a randomly generated number.
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int guess;
    int secret_number;
    int attempts;
    char play_again;

    srand(time(NULL));

    do {
        attempts = 0;
        secret_number = rand() % 100 + 1;

        printf("\n===== Number Guessing Game =====\n");
        printf("Guess the number between 1 and 100\n");

        do {
            printf("Enter your guess: ");

            if (scanf("%d", &guess) != 1) {
                printf("Invalid input! Please enter a number.\n");
                while (getchar() != '\n');
                continue;
            }

            attempts++;

            if (guess > secret_number) {
                printf("Too HIGH! Try again.\n");
            }
            else if (guess < secret_number) {
                printf("Too LOW! Try again.\n");
            }
            else {
                printf("🎉 Congratulations! You guessed the number in %d attempts.\n", attempts);
            }

        } while (guess != secret_number);

        printf("Do you want to play again? (y/n): ");
        scanf(" %c", &play_again);

    } while (play_again == 'y' || play_again == 'Y');

    printf("Thanks for playing!\n");

    return 0;
}