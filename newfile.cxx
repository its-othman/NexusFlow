#include <iostream>
#include <vector>

struct TargetNode{
		int x;
		int y;
		int delayMillis;
};

int main() {
	std::vector<TargetNode> macroQueue;
	
	TargetNode node1;
	node1.x = 540;
	node1.y = 1080;
	node1.delayMillis = 500;
	
	TargetNode node2;
	node2.x = 1080;
	node2.y = 2400;
	node2.delayMillis = 1000;
	
	macroQueue.push_back(node1);
	macroQueue.push_back(node2);
	
    for (int i = 0; i < macroQueue.size(); i++) {
        
        std::cout << "Executing Node " << i << " -> ";
        std::cout << "X: " << macroQueue[i].x << ", ";
        std::cout << "Y: " << macroQueue[i].y << ", ";
        std::cout << "DelayMillis: " << macroQueue[i].delayMillis << "ms" << std::endl;
    }
}