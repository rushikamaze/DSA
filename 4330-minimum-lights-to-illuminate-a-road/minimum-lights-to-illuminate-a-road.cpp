class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> diff(n+1,0);

        for(int i=0; i<n; i++){
            if(lights[i]>0){
                diff[max(0,i-lights[i])]++;
                diff[min(n-1,i+lights[i])+1]--;
            }
        }
        int active=0;
        int coveredUntil=-1;
        int added=0;

        for(int i=0; i<n; i++){
            active+=diff[i];
            if(active==0&&i>coveredUntil){
                added++;
                coveredUntil=i+2;
            }
        }
        return added;
    }
};