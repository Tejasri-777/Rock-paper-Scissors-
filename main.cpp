#include<iostream>
#include<string>
#include<ctime>
using namespace std;
string getUserChoice();
string getComputerChoice();
void checkWinner(string player,string computer);
int main(){
    string player;
    string computer;
    cout<<"***************************************************\n";
    cout<<"********** Rock-Paper-Scissors Game! **************\n";
    player=getUserChoice();
    cout<<"Your choice is "<<player<<endl;
    computer=getComputerChoice();
    cout<<"Computer choice is "<<computer<<endl;
    checkWinner(player,computer);
    return 0;
}
string getUserChoice(){
    string player;
    do{
    cout<<"***************************************************\n";
    cout<<"Choose one of the following: 'rock','paper','scissors' \n";
    cout<<"**************************\n";
    cin>>player;
    }while(player!="rock" && player!="paper" && player!="scissors");
    return player;
}
string getComputerChoice(){
    srand(time(0));
    int n=rand()%3+1;
    switch(n){
        case 1: return "rock";
        case 2: return "paper";
        case 3: return "scissors";
    }
}
void checkWinner(string player,string computer){
    char p,c;
    if(player=="rock"){
        p='r';
    }
    if(player=="paper"){
        p='p';
    }
    if(player=="scissors"){
        p='s';
    }
    if(computer=="rock"){
        c='r';
    }
    if(computer=="paper"){
        c='p';
    }
    if(computer=="scissors"){
        c='s';
    }
    switch(p){
        case 'r' :if(c=='r') cout<<"It'a a Tie!\n";
                     else if(c=='p') cout<<"You Lose!\n";
                     else cout<<"You Win\n";
                     break;
        case 'p' :if(c=='r') cout<<"You win\n";
                     else if(c=='p') cout<<"It's a Tie!\n";
                     else cout<<"You Lose\n";
                     break;
        case 's' :if(c=='r') cout<<"You Lose\n";
                     else if(c=='p') cout<<"You Win!\n";
                     else cout<<"It's a Tie\n";
                     break;
    }
}