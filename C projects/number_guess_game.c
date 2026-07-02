#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
  int random, guess;
  int noofguess = 0;
  srand(time(NULL));
  
  printf("number guessing game\n");
  random = rand() % 100 + 1; 
  do 
  {
      printf("\nguess a number between(1 to 100): ");
      scanf("%d", &guess);
      noofguess++;

      if (guess < random) 
        {
            printf("  Your number is SMALLER Please guess a LARGER number. \n");
        }   else if (guess > random) 
        {
            printf("   Your number is LARGER Guess a SMALLER number. \n");
        }    else 
        {
             printf("\n   YEAAHHH !!   You guessed the Number in %d attempts", noofguess);
        }

    } while (guess != random);

  printf("\n Thanks for Playing.");
  printf("\n   Designed by DEVANSHU");
}