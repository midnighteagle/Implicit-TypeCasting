#include<iostream>
using namespace std;
int main(){
    // implicit Casting 
    // Here Int to float conversion Implicitly
    int num1 = 10;
    float num2 = 5.5;
    float Result = num1 + num2;
    cout<<"The Summation of two Number If one is integer and second is float then always answer in float"<<endl;
    cout<< "The Summation of two number in float is :"<<Result<<endl;
    return 0;
}