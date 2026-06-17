#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int n = arr.size();
        int l = 0, r = n - 1;
        while(l <= r){
            int mid = l + (r - l)/2;
            int missing = arr[mid] - (mid + 1);
            if(missing < k){
                l = mid + 1;
            }else{
                r = mid - 1;
            }
        }
        return k + r + 1;
    }
};

int main(){
    int s;
    cout<< "enter the size of arr"<<endl;
    cin >> s;
    int k;
    cout<<"enter the num of k"<<endl;
    cin >> k;
    cout<<"put elem into the array"<<endl;
    vector<int> arr(s);
    for(int i = 0; i < s; i++){
        cin >> arr[i];
    }
    Solution sol;
    int ans = sol.findKthPositive(arr,k);

    cout<<ans << endl;

    return 0;
}