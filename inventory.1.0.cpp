/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
using namespace std;
struct{
        string product;
        int quantity;
        double price;
        double total_cost;
        //float balance;
    }myProduct1,myProduct2,myProduct3;
int main(){
    int a=0;
    double balance  = 2000;
    cout<<"tell me the name of the product: ";
    cin>>myProduct1.product;
    
    cout<<"tell me how many do you want: ";
    cin>>myProduct1.quantity;
    
    /**/
    cout<< "this is the product price \n"<<endl;
    
    if (myProduct1.product == "dvd"){
        myProduct1.price = 2.35;
        cout<<"price is "<<myProduct1.price<<endl;
        myProduct1.total_cost = myProduct1.price * myProduct1.quantity;
        a++;
    }else if (myProduct1.product == "gameboard"){
        myProduct1.price = 3.50;
        cout<<"price is "<<myProduct1.price<<endl;
        myProduct1.total_cost = myProduct1.price * myProduct1.quantity;
        a++;
    }else{
        myProduct1.price = 5.20;
        cout<<"price is "<<myProduct1.price<<endl;
        myProduct1.total_cost = myProduct1.price * myProduct1.quantity;
        a++;
        
    }
    
    char answer;
    cout<< "would you like to proceed? Y/N\n";
    cin>>answer;
    do{
       myProduct1.total_cost = myProduct1.quantity * myProduct1.quantity;
       cout<<"this is the total cost:\n";
       cout<<myProduct1.total_cost<<endl;
    
       balance-=myProduct1.total_cost;
       cout<<"this is your new balance after expenses:"<<balance;
    }while(answer == 'y' && a==0);  
}