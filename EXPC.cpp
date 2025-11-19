#include <bits/stdc++.h>
using namespace std;
vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>seen;
        for(int i=0;i<nums.size();i++){
            int need=target-nums[i];
            if(seen.count(need))
            return {seen[need],i};
            seen[nums[i]]=i;
        }
        return {};
}
string longestCommonPrefix(vector<string>& strs) {
        string prefix=strs[0];
        for(int i=1;i<strs.size();i++){
            int j=0;
            while(j<prefix.length()&&j<strs[i].length()&&prefix[j]==strs[i][j])
            j++;
            prefix=prefix.substr(0,j);
        }
        return prefix;
}
vector<int> removeDuplicates(vector<int>& nums) {
        set<int>newnums;
        for(int x:nums){
            newnums.insert(x);
        }
        nums.clear();
        for(int num:newnums)
        nums.push_back(num);
        return nums;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    
    //two sum
    vector<int>nums1={2,7,11,15},result1=twoSum(nums1,9);
    for(int &num:result1){
        cout<<num<<" ";
    }
    cout<<endl;
    
    
    //longest commom prefix
    vector<string>strs={"flower","flow","flight"};
    cout<<longestCommonPrefix(strs)<<endl;
    
    //remove duplicates from sorted array
    vector<int>nums2={1,1,2},result2=removeDuplicates(nums2);
    for(int &num:result2)
    cout<<num<<" ";
    cout<<endl;
    return 0;
}