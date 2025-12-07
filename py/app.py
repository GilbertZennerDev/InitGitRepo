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
