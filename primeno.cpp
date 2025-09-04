//WAP to check wheather a number is prime or not
#include <iostream>
using namespace std ;
int main(){
    int n;
    cout<<"enter the number";
    cin>>n;
    bool flag=true;//true means prime
    for (int i=2;i<=n-1;i++){
        if(n%i==0){
            flag =false;// means composite
            break;
        }
    }
    if (n==1)cout<<"neither primr nor composite";
    else if(flag==true)cout<<" is prime number ";
    else cout<<"is a composite number";
}