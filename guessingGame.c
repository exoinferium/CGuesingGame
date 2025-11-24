#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define MAX_NUMBER 100
#define MAX_GAMES 10

struct guessingGame{
    int number;
    int tries;
};

void welcome(){
    printf("Welcome to my guessing game!\n");
}
int randomNumber(){
    return (rand() % MAX_NUMBER) + 1;
}

int userGuess(){
    int guess;
    printf("Enter a guess between 1 and 100: \n");
    scanf("%d", &guess);
    return guess;
}

void check(struct guessingGame* game, int guess){
    game->tries++;
    if(guess <= 100 && guess >= 0){
        if(guess > game->number){
            printf("Too high\n");
        }else if(guess < game->number){
            printf("Too low\n");
        }else{
            printf("You are correct\n");
            printf("You got it in %d tries\n", game->tries);
        }
    }
}


int main()
{
    srand((unsigned int)time(0));

    welcome();

    struct guessingGame game[MAX_GAMES];
    int totalTries = 0;

    for(int i = 0; i < MAX_GAMES; i++){
        game[i].number = randomNumber();
        game[i].tries = 0;
        int guess = 0;

        while(guess != game[i].number){
            guess = userGuess();
            check(&game[i], guess);
        }
        totalTries += game[i].tries;
    }
    double average = (double)totalTries/MAX_GAMES;
    printf("Average: %f\n", average);
    return 0;
}
