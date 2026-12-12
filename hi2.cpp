//RANDOM NUMBER GUESSER!!!!!!
#include<iostream>
#include<ctime>
#include<cstdlib>
using namespace std;
int main(){
    srand(time(NULL));
    int r = rand()%100 +1;
    cout<<"Welcome To The Number Guessing Game(1-100)\nYou Have a Maximum of 6 tries.\n";
    cout<<"Enter a Number : \n";
    int x,i,flag=0;
    cout<<r<<endl;
    cin>>x;
    if(x==r){
      cout<<"You have Guessed the number "<<r<<" correctly.\n:)\nYou Win";
    }
    else{
    for(i=0;i<5;i++){
        if(x>r){
            cout<<"Too High!!\nTry Again....\n";
            cin>>x;
        }
        else if(x<r){
            cout<<"Too Low!!\nTry Again....\n";
            cin>>x;
        }
        else{
            cout<<"You have Guessed the number "<<r<<" correctly.\n:)\nYou Win";
            flag=1;
            break;
        }
    }
    if (x!=r)
        cout<<"You weren't able to correctly guess the number "<<r<<"\n:(\nYou Lose";
    else if (x==r && flag==0)
   cout<<"You have Guessed the number "<<r<<" correctly.\n:)\nYou Win";
    }
}