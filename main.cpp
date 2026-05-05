#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main ()
{
    string word , original ;
    cout<<"enter the world:";
    cin>>word;
    original=word;
    reverse(word.begin(),word.end());
      if(original==word)
        cout<<"the word is palindrome."<<endl;
      else
        cout<<"the word is not palindrome."<<endl;
    return 0 ;
}
