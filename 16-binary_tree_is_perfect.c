#include "binary_trees.h"

/**
 * tree_levels - counts the nodes on the longest path from a node down
 * @tree: pointer to the node to measure from
 *
 * Return: number of levels, or 0 if tree is NULL
 */
static size_t tree_levels(const binary_tree_t *tree)
{
	size_t left, right;

	if (tree == NULL)
		return (0);
	left = tree_levels(tree->left);
	right = tree_levels(tree->right);
	if (left > right)
		return (left + 1);
	return (right + 1);
}

/**
 * tree_size - counts the nodes of a binary tree
 * @tree: pointer to the root node of the tree
 *
 * Return: number of nodes, or 0 if tree is NULL
 */
static size_t tree_size(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);
	return (1 + tree_size(tree->left) + tree_size(tree->right));
}

/**
 * binary_tree_is_perfect - checks if a binary tree is perfect
 * @tree: pointer to the root node of the tree to check
 *
 * Return: 1 if the tree is perfect, 0 otherwise or if tree is NULL
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	size_t levels;

	if (tree == NULL)
		return (0);
	levels = tree_levels(tree);
	return (tree_size(tree) == ((size_t)1 << levels) - 1);
}
