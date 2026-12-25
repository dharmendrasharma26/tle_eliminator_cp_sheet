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

        int positive_cnt = 0;
        int negative_cnt = 0;
        int operation = 0;
        for(int i=0; i<n; i++){
           
            if(nums[i] == 1){
                positive_cnt++;
            }
            else{
                negative_cnt++;
            }
        }
        while(positive_cnt < negative_cnt || negative_cnt%2 != 0){
            operation++;
            positive_cnt++;
            negative_cnt--;
        }
        cout<<operation<<endl;
        
    }
    return 0;
}
