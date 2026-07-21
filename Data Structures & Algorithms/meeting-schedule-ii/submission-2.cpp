class Solution {
public:
    int minMeetingRooms(vector<Interval>&v) {
        int n = v.size();
        vector<int>s,e;
        for(int i=0;i<n;i++){
            s.push_back(v[i].start);
            e.push_back(v[i].end);
        }
        sort(s.begin(),s.end());
        sort(e.begin(),e.end());
        if(n==0 || n==1) return n;
        int i=0,j=0,ans=0,rooms=0;
        while(i<n && j<n){
            if(s[i]<e[j]){
                i++;
                rooms++;
                ans=max(rooms,ans);
            }
            else if(s[i]>e[j]){
                rooms--;
                j++;
            }
            else{
                i++;
                j++;
            }
        }
        return ans;
    }
};
