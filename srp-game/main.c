//approaches for the application below
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

//function to implement game
int game(char you, char computer)
{
	//if both user and computer choose same thing
	if(you == computer)
		return - 1;
	//if user choice is  stone and computer choice is paper
	if(you == 's' && computer == 'p')
		return 0;
		//if user choic is paper and  computer choice is stone
		else if(you == 'p' && computer =='s') return 1;

	//if user choice is stone and computer choice is siccor
	if(you =='s' && computer == 'z')
		return 1;
	//if user choice is seccor and  computer choice stone
	else if(you =='z' && computer == 's')
		return 0;
	// if user choice is paper and computer is siccor
	if(you =='p' && computer =='z')
		return 0;
	//if user choice is seccor and  computer choice is paper
	else if(you = 'z' && computer == 'p')
		return 1;
}

//Drive of the code 
int main()
{
	//store random  number
	int random_number;
	char you , computer, result;
	//choose random number every time
	srand(time(NULL));
	//makesure that the random number is less than 100, devide by 100
	random_number = rand()%100;
	//using simple probability 100 is roughly devided among stone, paper and siccor
	if(random_number < 33)
		//s is stand to stone
		computer ='s';
	else if(random_number < 33 && random_number<66)
		//p is stand to paper
		computer ='p';
	else
		//z stand for siccor
		computer ='z';
	printf("\n\n\n\n\t\t\t\Enter s for STONE, p for  PAPER and z for SICCOR\n\t\t\t\t\t\t\t");

	//Input fron user
	scanf("%c", &you);
	//function call to play game
	result = game(you, computer);
	if(result == -1){
		printf("\n\n\t\t\t\tGame Draw\n");
	}
	else if(result == 1){
		printf("\n\n\t\t\t\tWow! You won the game\n");
	}
	else{
		printf("\n\n\t\t\t\tOh! You have lost the game!\n");
	}
	printf("\t\t\t\tYou choose : %c and you choose computer: %c\n", you, computer);
	return 0;
}
