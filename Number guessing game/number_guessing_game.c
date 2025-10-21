#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(){
    srand(time(0));
    int randomNumber = (rand() % 100) + 1;
    int number_of_guesses = 0;
    int guessed;
    printf("Welcome to the Number guessing game\n");
    printf("In this game you have to guess a correct number\n");
    do
    {
      printf("Enter the number: \n");
      scanf("%d" , &guessed);
      if(guessed > randomNumber){
        printf("Choose a lower number\n");
      }
      else if(guessed < randomNumber){
        printf("Choose a higher number\n");
      }
      number_of_guesses++;

    }while(guessed != randomNumber);
    printf("Congrats, you have guessed the number in %d" , number_of_guesses);
    return 0;
}