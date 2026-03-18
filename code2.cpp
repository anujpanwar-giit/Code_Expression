#include<iostream>
using namespace std;
int main(){
    string s;
    cin>>s;
    int freq[26]={0};
    for(int i=0;i<(int)s.size();i++){
        freq[s[i]-'a']++;
        int j;
        for(j=0;j<=i;j++){
            if(freq[s[j]-'a']==1){
                cout<<s[j]<<" ";
                break;
            }
        }
        if(j>i){
            cout<<-1<<" ";
        }
    }
}