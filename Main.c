#include <stdio.h>
#include <stdlib.h>
#include<time.h>
int main (){


srand(time(0));
int randomnumber=(rand()%100)+1;
int number_of_guesses=0;
int guessed_number;
do
{
    printf("guess the number\n");
    scanf("%d",&guessed_number);
    if(guessed_number>randomnumber){
        printf("lower numberr please\n");

    }
    else if(guessed_number<randomnumber){

        printf("higher number please\n");

    }
    else{
        printf("congrats!!\n");
    }
    number_of_guesses++;






} while (guessed_number!=randomnumber);
printf("you guessed the number in %d guesses\n",number_of_guesses);


return 0;














}
