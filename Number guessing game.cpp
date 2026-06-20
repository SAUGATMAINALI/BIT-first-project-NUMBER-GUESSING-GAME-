#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int selectDifficulty();
void playGame(int maxattempts);
char askReplay();
int main()
{
int maxattempts;
char playagain;
srand(time(0));
do
   	 {
        		maxattempts=selectDifficulty();
		playGame(maxattempts);
		playagain=askReplay();
	} 
	 while(playagain=='y' || playagain=='Y');
		printf("\nThanks for playing!\n");
		return 0;
}
int selectDifficulty()
{
   		 int difficulty,maxattempts;
		printf("\nSelect Difficulty:\n");
    		printf("1.Easy(10 attempts)\n");
    		printf("2.Medium(7 attempts)\n");
   		 printf("3.Hard(5 attempts)\n");
		printf("Enter your choice:");
    		scanf("%d",&difficulty);
	if(difficulty==1)
  	  {
       		 maxattempts=10;
    	}
  	 else if(difficulty==2)
    	{
        		maxattempts=7;
   	 }
   	 else if(difficulty==3)
  	 {
       		 maxattempts=5;
    	}
    	else
    	{
       		 printf("Invalid choice! Defaulting to Hard mode.\n");
        		maxattempts=5;
}
		return maxattempts;
}
void playGame(int maxattempts)
{
    		int randomnum,userguess,attempts = 0;
		randomnum=rand()%100+1;
		printf("\nWelcome to the Guess the Number Game!\n");
	while(attempts<maxattempts)
    	{
       		 printf("\nAttempt %d/%d\n",attempts+1,maxattempts);
		printf("Input your guess(between 1 and 100):");
       		 scanf("%d",&userguess);
		attempts++;
	if(userguess==randomnum)
        	{
           	 printf("Congratulations! You guessed correctly in %d attempts.\n",attempts);
            return;
       	 }
        	else
	{
    		int diff=abs(userguess-randomnum);
if(diff<=5)
    	{
printf("Very Close!\n");
    	}
	if(userguess<randomnum)
    	{
        		printf("Too low! Try again.\n");
    	}
    	else
    	{
        		printf("Too high! Try again.\n");
    	}
	}
   	 }
	printf("\nYou ran out of attempts! The number was %d\n",randomnum);
}

char askReplay()
{
   		 char choice;
		printf("\nDo you want to play again?(y/n):");
   		 scanf(" %c",&choice);
		return choice;
}

