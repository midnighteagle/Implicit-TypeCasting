#include<iostream>
using namespace std;
int main(){
    // char to int Explicitly
    char ch = 'A';
    int result = ch;
    int result2 = ch +1;
    char b = char (result2);
    cout<<"the integer value of the Character is : "<<ch<<" --> "<<result<<endl;
    cout<< result2<<" --> "<< b <<endl;
    
    return 0;
}