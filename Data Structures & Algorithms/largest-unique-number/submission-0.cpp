class Solution {
public:
    int largestUniqueNumber(vector<int>& nums) {
        unordered_map<int,int> mp;
        for(int x : nums) mp[x]++;
        int ans = -1;
        for(auto &p : mp)
            if(p.second == 1)
                ans = max(ans, p.first);
        return ans;
    }
};
