 #include <stdio.h>
 #include <stdlib.h>
 #include <time.h>

 int main() {
    int random, guess;
    int no_of_guess = 0;
    srand(time(NULL));


    printf("Welcome to the world of Guessing Numbers\n");
    random = rand() % 100 + 1; // Generate a random number between 1 and 100

    do{
        printf("\nplease enter your Guess between (1 to 100): ");
            scanf("%d", &guess);
no_of_guess++; 

        if (guess < random) {
            printf("Guess larger number, \n");
            } else if (guess > random) {
                printf("Guess smaller number, \n");
            } else {
             printf("Congralutions !you have sucessfully guessed the number in %d attempts", no_of_guess);
             }
            }while (guess != random);
    
 printf("\n Bye, Bye, Thnaks for playing the game");
 printf("\n Develeped by: Dipesh Singh Thakuri");
    
 return 0;


 }