#include <bits/stdc++.h>
using namespace std;


string func(string s , int shift)
{
  for(int i=0;i<s.length();i++)
  {
      if (s[i] >= 'A' && s[i] <= 'Z') {
        s[i] = 'A' + (s[i] - 'A' + shift) % 26;
    }
    else if (s[i] >= 'a' && s[i] <= 'z') {
        s[i] = 'a' + (s[i] - 'a' + shift) % 26;
    }
  }
  
  return s;
}


int main() 
{
    cout << "Welcome To Caesar Cipher"<<endl;
    cout<<"enter 1 for encoding , any number for decoding"<<endl;
    int process;
    cin>>process;
    
    if(process==1)
    {
        cout<<"enter ur message to encrypt"<<endl;
        string message;
        cin>>message;
        cout<<"enter the key (shift value)"<<endl;
        int shift;
        cin>>shift;
        
        string ans = func(message,shift);
        cout<<"Your encoded message : "<<ans<<endl;
        cout<<"made by Anushri : Roll.No : mc250041005 "<<endl;
    }
    else 
    {
      cout<<"enter ur message to decrypt"<<endl;
        string message;
        cin>>message;
        cout<<"enter the key (shift value)"<<endl;
        int shift;
        cin>>shift;
        
        shift = (26 - (shift % 26)) % 26;
        
        string ans = func(message,shift);
        cout<<"Your decoder message : "<<ans<<endl;
        cout<<"made by Anushri : Roll.No : mc250041005 "<<endl;
    }
    return 0;
}
