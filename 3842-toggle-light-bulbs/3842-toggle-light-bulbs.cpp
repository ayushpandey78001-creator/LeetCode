class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int , int> mpp;
        for(auto it:bulbs){
            mpp[it]++;
        }
        vector<int> i;
        for(auto it:mpp){
            if(it.second%2){
                i.push_back(it.first);
            }
        }
        return i;
    }
};