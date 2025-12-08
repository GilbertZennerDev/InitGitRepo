/*
"""
echo "# GenProject" >> README.md
git init
git add README.md
git commit -m "first commit"
git branch -M main
git remote add origin git@github.com:GilbertZennerDev/GenProject.git
git push -u origin main

"""
import sys
import subprocess as sp

def main():
	av = sys.argv
	ac = len(av)
	if ac != 3: exit()
	AuthorName = av[1]
	ProjectName = av[2]
	sp.run("touch README.md", shell=True)
	sp.run("git init", shell=True)
	sp.run("git add README.md", shell=True)
	sp.run("git commit -m first_commit", shell=True)
	sp.run("git branch -M main", shell=True)
	sp.run(f"git remote add origin git@github.com:{AuthorName}/{ProjectName}.git", shell=True)
	sp.run("git push -u origin main", shell=True)
if __name__ == '__main__': main()
*/

// am beschten ech schreiwen ech Funktion pro Befehl.
// soss muss ech variadic benotzen

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

void free_cmds(char ***cmds)
{
	unsigned int	i;

	i = 0;
	while ((*cmds)[i] != NULL)
		free((*cmds)[i++]);
	free((*cmds)[i]);
	free(*cmds);
}

void	ft_touch_README()
{
	pid_t	pid;
	char	**cmds;
	unsigned int	i;

	cmds = malloc(sizeof(char *) * 3);
	cmds[0] = strdup("touch");
	cmds[1] = strdup("README.md");
	cmds[2] = NULL;
	pid = fork();
	if (pid == 0)
		execvp(cmds[0], cmds);
	if (pid > 0)
		free_cmds(&cmds);
}

void	ft_first_commit()
{
	pid_t	pid;
	char	**cmds;
	unsigned int	i;

	cmds = malloc(sizeof(char *) * 5);
	cmds[0] = strdup("git");
	cmds[1] = strdup("commit");
	cmds[2] = strdup("-m");
	cmds[3] = strdup("first_commit");
	cmds[4] = NULL;
	pid = fork();
	if (pid == 0)
		execvp(cmds[0], cmds);
	if (pid > 0)
		free_cmds(&cmds);
}

void	ft_branch_M_main()
{
	pid_t	pid;
	char	**cmds;
	unsigned int	i;

	cmds = malloc(sizeof(char *) * 5);
	cmds[0] = strdup("git");
	cmds[1] = strdup("branch");
	cmds[2] = strdup("-M");
	cmds[3] = strdup("main");
	cmds[4] = NULL;
	pid = fork();
	if (pid == 0)
		execvp(cmds[0], cmds);
	if (pid > 0)
		free_cmds(&cmds);
}

void	ft_remote_add_origin(char *_authorname, char *_projectname)
{
	pid_t	pid;
	char	**cmds;
	unsigned int	i;
	char	*authorname;
	char	*projectname;

	authorname = strdup(_authorname);
	projectname = strdup(_projectname);
	cmds = malloc(sizeof(char *) * 6);
	cmds[0] = strdup("git");
	cmds[1] = strdup("remote");
	cmds[2] = strdup("add");
	cmds[3] = strdup("origin");
	cmds[4] = strdup("git@github.com:");
	strcat(cmds[4], authorname);
	strcat(cmds[4], "/");
	strcat(cmds[4], projectname);
	strcat(cmds[4], ".git");
	printf("debug origin: %s\n", cmds[4]);
	cmds[5] = NULL;
	pid = fork();
	if (pid == 0)
		execvp(cmds[0], cmds);
	if (pid > 0)
		free_cmds(&cmds);
}

void	ft_git_push_origin(char *_authorname, char *_projectname)
{
	pid_t	pid;
	char	**cmds;
	unsigned int	i;
	char	*authorname;
	char	*projectname;

	authorname = strdup(_authorname);
	projectname = strdup(_projectname);
	cmds = malloc(sizeof(char *) * 6);
	cmds[0] = strdup("git");
	cmds[1] = strdup("push");
	cmds[2] = strdup("-u");
	cmds[3] = strdup("origin");
	cmds[4] = strdup("main");
	cmds[5] = NULL;
	pid = fork();
	if (pid == 0)
		execvp(cmds[0], cmds);
	if (pid > 0)
		free_cmds(&cmds);
}

int	main(int ac, char **av)
{
	ft_touch_README();
	ft_first_commit();
	ft_branch_M_main();
	ft_remote_add_origin("bla", "bla");
	return (0);
}
