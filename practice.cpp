#include <bits/stdc++.h>
using namespace std;
int  fun(vector<char>chars,int n){
    int index=0;
    int i=0;
    int cnt=0;
    while(i<n){
        char c=chars[i];
    
    while(i<n && chars[i]==c){
        cnt++;
        i++;
    }
    chars[index]=c;
    index++;
    if(cnt>1){
        string s=to_string(cnt);
        for(char ch:s){
            chars[index]=ch;
            index++;
        }
    }cnt=0;
} 
return index;
}
int main(){
    int n;
    cin>>n;
    vector<char>chars(n);
    for(int i=0;i<n;i++){
        cin>>chars[i];
    }
    cout<<fun(chars,n)<<endl;

    for(int i=0;i<fun(chars,n);i++){
        cout<<chars[i]<<" ";
    }
    cout<<endl;
}