#include <iostream>
using namespace std;
int main(){
    int a{},b{},c{},d{};

    cout<<"please enter total numbers : ";
    cin>>a;

    for(int i=1; i<=a; i++){
        cin>>b;
        cout<<" ";
        if(i==1){
            c=b;
        }else{
            if((c%2==0 && b%2!=0) || (b%2==0 && c%2!=0)){
                d++;
                c=b;
            }else{
                c=b;
            }
        }

    }
    cout<<endl<<d;


    return 0;
}
