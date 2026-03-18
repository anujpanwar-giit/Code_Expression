#include<iostream>
using namespace std;
int main(){
    string s;
    cin>>s;
    int len;
    while(true){
        len=s.size();
        for(int i=0;i<(int)s.size()-1;i++){
            if((s[i]=='(' && s[i+1]==')')||(s[i]=='{'&&s[i+1]=='}')||(s[i]=='['&&s[i+1]==']')){
                s.erase(i,2);
                break;
            }
        }
        if(len==s.size()) break;
    }
    if(s.empty()){
        cout<<"balanced";
    }
    else{
        cout<<"not balanced";
    }
}