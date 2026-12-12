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
        cout<<"You Have Guessed Correctly\n";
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
            cout<<"You have Guessed the number correctly\n:)\n"<<r<<endl;
            break;
        }
    }
    if (x!=r)
        cout<<"You weren't able to correctly guess the number\n:(\n"<<r<<endl;
    else
    cout<<"You have Guessed the number correctly\n:)\n"<<r<<endl;
    }
}