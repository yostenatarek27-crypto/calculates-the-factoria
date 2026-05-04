#include <iostream>
using namespace std;
int main(){
int fact=1,i=1,num;
cout <<"enter numper";
cin >>num;
while(i<=num){
    fact=fact*i;
    i++;
}
cout <<fact ;
return 0;
}
