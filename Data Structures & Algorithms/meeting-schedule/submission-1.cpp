class Solution {
public:
    bool canAttendMeetings(vector<Interval>&v) {
        int n = v.size();
        if(n==0 || n==1) return true;
        vector<int>s;
        vector<int>e;
        for(int i=0;i<n;i++){
            s.push_back(v[i].start);
            e.push_back(v[i].end);
        }
        sort(s.begin(),s.end());
        sort(e.begin(),e.end());
        int i=0,j=0,r=0,ans=0;
        while(i<n && j<n){
            if(s[i]<e[j]){
                i++;
                r++;
                ans=max(ans,r);
            }
            else if(s[i]>e[j]){
                r--;
                j++;
            }
            else {
                i++;
                j++;
            }
        }
        return ans==1;
    }
};
