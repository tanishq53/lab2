#include<bits/stdc++.h>
#include<algorithm>
using namespace std;
int main (){
    int i;
    string str1,str2;
    cin >> str1;
    cin>>str2;
    transform(str1.begin(),str1.end(),str1.begin(),::tolower);
    transform(str2.begin(),str2.end(),str2.begin(),::tolower);
    for (i=0;i<str1.length();i++){
        if (str1[i]<str2[i]){
            cout<<"-1";
            return 0;
        }else if(str1[i]>str2[i]){
            cout<<"1";
            return 0;
        }
    }
    cout<<"0";
    return 0;
}