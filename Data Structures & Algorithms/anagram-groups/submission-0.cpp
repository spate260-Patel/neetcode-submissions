class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector <string>> mp;
        vector <vector <string>> r;
        for (int i = 0 ; i < strs.size(); i++){ 
            string tp = strs[i];
            sort(tp.begin(), tp.end());
            mp[tp].push_back(strs[i]);
        }
        for ( auto& it: mp){ 
            r.push_back(move(it.second));
        }
         return r;
    }
};
