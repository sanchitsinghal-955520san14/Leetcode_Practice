
class Solution {
public:
    bool isCovered(vector<vector<int>>& ranges, int left, int right) {
        unordered_map<int,int> freq;
        for(auto x : ranges) {
            for(int i = x[0]; i <= x[1]; i++) {
                freq[i]++;
            }
        }
        for(int i = left; i <= right; i++) {
            if(freq[i] == 0) {
                return false;
            }
        }
        return true;
    }
};
