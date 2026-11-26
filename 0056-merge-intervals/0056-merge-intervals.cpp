class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>>v;
        sort(intervals.begin(),intervals.end());
        int start,end;
        for(int i=0;i<intervals.size();i++){
            start=intervals[i][0];
            end=intervals[i][1];
            for(int j=i+1;j<intervals.size();j++){
                if(intervals[j][0]<=end) {end=max(end,intervals[j][1]);
                 i=j;}
                else break;
            }
            v.push_back({start,end});
        }
        return v;
    }
};