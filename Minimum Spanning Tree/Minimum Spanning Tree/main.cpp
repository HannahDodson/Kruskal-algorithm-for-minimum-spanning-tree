#include <iostream>
#include <algorithm>
#include <map>
#include <numeric>
#include <vector>

using namespace std;

using Node = int;
struct Edge {
	Node from, to, weight;
};

bool byWeight(Edge a, Edge b) {
	return a.weight < b.weight;
}

struct Graph {
	int numNodes;
	vector<Edge> edges;
};

class DisjointSets {
	map<Node, Node> parent, rank;
	size_t count = 0;

public:
	void add(Node node) {
		parent[node] = node;
		rank[node] = 0;
		++count;
	}

	Node root(Node node) {
		Node p = parent[node];
		if (p != node) {
			parent[node] = p = root(p);
		}
		return p;
	}

	void combine(Node n, Node m) {
		Node nroot = root(n);
		Node mroot = root(m);
		if (nroot == mroot) return;

		int compare = rank[nroot] - rank[mroot];

		if (compare < 0) {
			parent[nroot] = mroot;
		}
		else if (compare > 0) {
			parent[mroot] = nroot;
		}
		else {
			parent[nroot] = mroot;
			++rank[mroot];
		}
		--count;
	}

	size_t size() const {
		return count;
	}
};

vector<Edge> minimumSpanningTree(Graph& graph) {
	vector<Edge> span;
	DisjointSets sets;
	for (int i = 0; i < graph.numNodes; ++i) {
		sets.add(i);
	}
	sort(begin(graph.edges), end(graph.edges), byWeight);
	for (Edge edge : graph.edges) {
		if (sets.root(edge.from) != sets.root(edge.to)) {
			sets.combine(edge.from, edge.to);
			span.push_back(edge);
		}
	}
	return span;
}

bool inputGraph(Graph& graph) {
	char building;
	int numEdges;
	graph.edges.clear();
	cin >> graph.numNodes;
	if (graph.numNodes <= 0) return false;

	for (int i = 0; i < graph.numNodes - 1; ++i) {
		cin >> building >> numEdges;
		int from = building - 'A';

		for (int j = 0; j < numEdges; ++j) {
			Edge edge;
			edge.from = from;
			cin >> building >> edge.weight;
			edge.to = building - 'A';
			graph.edges.push_back(edge);
		}
	}

	return true;
}

int main() {
	Graph graph;

	while (inputGraph(graph)) {
		auto result = minimumSpanningTree(graph);
		int totalCost = accumulate(begin(result), end(result), 0,
			[](int total, Edge edge) { return total + edge.weight; }
		);
		cout << totalCost << endl;
	}
}