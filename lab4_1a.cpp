#include <iostream>
using namespace std;
int main (){
    string firstname;
    string*addrss =&firstname;

    cout <<"please enter your name :";
    cin >>firstname;
    cout<<"Hello,"<<firstname<<"\n";

    cout<<"Stored at address :"<<&firstname <<"\n";
    cout<<"value from address:"<<*addrss<<"\n";
    return(0);
}
