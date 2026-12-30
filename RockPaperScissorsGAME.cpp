#include <stdio.h>
#include <stdlib.h>
int countuser=0,countcomp=0;
class rps
{
    public:
    int user,comp;

  void userinput()
  {
    printf("Enter your choice (0 for Rock, 1 for Paper, 2 for Scissors): ");
    scanf("%d", &user);
  }  
  void compinput()
  {
    comp=rand()%3;
    printf("Computer chose: %d\n", comp);
  }
};
class compare : public rps
{
    public:
  void winner()
  {
    if(user==comp)
    {
        printf("It's a tie!\n");
    }
    else if((user==0 && comp==2))
    {
        printf("You win!\n");
        countuser++;
    }
    else if(user==1 && comp==0)
    {
        printf("You win!\n");
        countuser++;    
    }
    else if(user==2 && comp==1)
    {
        printf("You win!\n");
        countuser++;
    }
    else
    {
        printf("Computer wins!\n");
        countcomp++;
    }
  }
};
class displayscore : public compare
{
    public:
  void score()
  {
    printf("Your score: %d\n", countuser);
    printf("Computer score: %d\n", countcomp);
  }
};
class scoreboard : public displayscore
{
    public:
  void overallwinner()
  {
    if(countuser>countcomp)
    {
        printf("You are the overall winner!\n");
    }
    else if(countuser<countcomp)
    {
        printf("Computer is the overall winner!\n");
    }
    else
    {
        printf("It's an overall tie!\n");
    }
  }

};
int main()
{
    scoreboard game; 
    int i;
    for(i=0;i<3;i++)
    {
        game.userinput();
        game.compinput();
        game.winner();
        game.score();
    }
    game.overallwinner();
    return 0;
}
