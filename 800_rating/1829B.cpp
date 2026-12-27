#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> nums(n);
        for(int i=0; i<n; i++){
            cin>>nums[i];
        }

        int blank = INT_MIN;
        int cnt = 0;
        for(int i=0; i<n; i++){
            
            if(nums[i] == 0){
                cnt++;
            }
            else{
                cnt = 0;
            }
            blank = max(blank, cnt);
        }

        cout<<blank<<endl;
    }
}