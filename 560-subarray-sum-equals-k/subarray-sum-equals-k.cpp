class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> mpp;
        int cnt =0, prefSum = 0;
        int n = nums.size();
        mpp[0] = 1;
        for(int i=0; i<n; i++){
            prefSum += nums[i];
            int rem = prefSum - k;
            cnt += mpp[rem];
            mpp[prefSum] += 1;
        }
        return cnt;
    }
};