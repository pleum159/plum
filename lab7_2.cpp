#include<iostream>
using namespace std;

int main(){

    int x, odd=0, even=0;
    while(x!=0){
        cout << "Enter an integer: ";
        cin >> x;
        if(x%2==0){
            even++;
        }
        if(x%2!=0){
            odd++;
        }    
        
    }
    cout << "#Even numbers = " << even-1 << endl;
    cout << "#Odd numbers = " << odd << endl;
    return 0;
}

