#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
{
    int N,i,computer,user,countA=0,countB=0,countC=0;
    char game[3][10]={"ROCK","PAPER","SCISSORS"};
    srand(time(0));
    printf("WELCOME!! This is rock-paper-scissors game.");
    printf("\nRULES for the game:\n1. choose 0-> rock\n2. choose 1-> paper\n3.choose 2-> scissors.");
    printf("\n\nenter number of times you want to play this game=");
        scanf("%d",&N);
    for(i=1;i<=N;i++)
        {
            printf("\nGAME: %d\n",i);
            printf("\nInput your choosen number(0,1,2)=");
                scanf("%d",&user);
            computer=rand()%3;
            printf("computer's input=%d\n",computer);
            printf("\nYOUR CHOICE=%s",game[user]);
            printf("\nCOMPUTER CHOICE=%s\n",game[computer]);
                if(user==computer)
                    {
                        printf("\nMATCH DRAW.\n");
                        countA++;
                    }
            
                    else if(user==0&&computer==2|| user==1&& computer==0|| user==2&& computer==1)
                            {
                                printf("\nYOU WIN.\n");
                                countB++;
                            }
                            else
                                {
                                    printf("\nCOMPUTER WINS.\n");
                                    countC++;
                                }              
        } 
    printf("\n No. of matches WON BY YOU=%d",countB);
    printf("\n No. of matches WON BY COMPUTER=%d",countC);
    printf("\n No. of DRAW MATCHES=%d",countA);
}
