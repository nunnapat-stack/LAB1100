#include<iostream>
#include<cstdlib>
#include<ctime>
#include<string>
using namespace std;
int main(){
    srand(time(0));
    int x = rand()%9;
    string Y;
    cout << "Press Enter 3 times to reveal your future.";
    for(int i=0;i<3;i++)getline(cin,Y);
    cout << "You will get ";
    if(x==0) cout<<"A";
    else if(x==1) cout<<"W";
    else if(x==2) cout<<"B";
    else if(x==3) cout<<"B+";
    else if(x==4) cout<<"C";
    else if(x==5) cout<<"C+";
    else if(x==6) cout<<"D";
    else if(x==7) cout<<"D+";
    else if(x==8) cout<<"F";
   
    cout<<" in this 261102.";
}





 