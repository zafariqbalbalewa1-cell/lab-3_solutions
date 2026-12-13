#include<iostream>
using namespace std;
int main(){
    int n{},a{},c{},j{};
    cout<<"Please enter a number : ";
    cin>>n;

    for(int i=1; i<=n; i++){
        a=a+i;
        c=a;

        for(int j=0; j<=(n-i) ;j++ ){
            if(j>0){
                c=c+i+j-1;
                }
        if(c<10){
            cout<<"0";
        }
            cout<<c<<" ";

        }               
    cout<<endl;   
         
    }