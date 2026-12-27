class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        vector<int> ans = arr;
        sort(arr.begin(), arr.end());
        unordered_map<int, int> ranks;

        for (int i : arr) {
        ranks.emplace(i,ranks.size() + 1);
        }
        for (int i = 0; i<ans.size(); i++) {
        ans[i] = ranks[ans[i]];
        }
        return ans;
    }
};