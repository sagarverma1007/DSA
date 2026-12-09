class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size();
        int maxi=0;
        int start=0,end=n-1;

        while(start<end){
            int mini=min(height[start],height[end]);
            int water=mini*(end-start);
            maxi=max(maxi,water);
            
            if(height[start]<height[end])
            {
                start++;
            }
            else {
                end--;
            }
        }
        return maxi;
    }
};