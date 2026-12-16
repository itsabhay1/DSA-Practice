class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());

        int longest = 0;

        for(int it : st){
            if(st.find(it-1) == st.end()){
                int a = it;
                int cnt = 0;

                while(st.find(a) != st.end()){
                    cnt++;
                    a++;
                }

                longest = max(longest, cnt);
            }
        }

        return longest;
    }
};