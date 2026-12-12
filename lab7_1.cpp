#include<iostream>
#include<string>
using namespace std;

int main(){

  string x;
  int count=0;
  cout << "Create a password: ";
  cin >> x;

  int i=0;
  while(i<7){
    if( x[i]=='7' && x[i+1]=='7' && x[i+2]=='7'){
      count++;
    }
    i++;
  }

  if(count==1){
    cout << "Good password.";
  }else{
    cout << "Bad password.";
  }

  return 0;
}
