//C program to game 2048
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAXRANDOMVALUE 3
#define MAXPREV 500

int arr[4][4] = { 0 }, c[4], temp=0, len=0, score=0, highscore=0, count=0,
	ch=0; //COUNT WILL COUNT THE NUMBER OF STEPS
int findlen(int n);

//Function to print the game board

void print()
{
	int i, j, k, len1;
	printf("\n\t\t\t\t\t=============2048===========\n");
	printf("\t\t\t\t\tYOUR SCORE=%d\n\t\t\t\t\t", score);
	if(score < highscore){
		printf("HIGH SCORE=%d\t\t\t\t\t\n", highscore);
	}
	printf("\t\t\t\t\t--------------------------------\n");
	for(i=0; i<4; i++){
		for(j=0; j<4; j++){
			printf("\t\t\t\t\t|");
		}
		if(arr[i][j] != 0){
			
		}
	}
}
