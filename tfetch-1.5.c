#include <stdio.h>
#include <string.h>
#include <sys/utsname.h>
#include <sys/sysinfo.h>

int main(int argc, char *argv[]) {

	struct utsname info;

	if(uname(&info) < 0){
	
		perror("uname");
		return 1;
	
	}

	if(argc < 2)
	{
	
		printf("\t  hostname: %s\t  ...../ \\\n", info.nodename);
		printf("\tOS release: %s\t ...../   \\\n", info.release);
      		printf("\t    system: %s\t...../     \\\n", info.sysname);
        	printf("\t     aarch: %s\t..../_______\\ \n", info.machine);

	}

	else if(strcmp(argv[1], "-s") == 0)
	{

		printf("\t  hostname: %s\t  .... _____ \n", info.nodename);
		printf("\tOS release: %s\t ...|       |\n", info.release);
		printf("\t    system: %s\t....|       |\n", info.sysname);
		printf("\t     aarch: %s\t....|_______|\n", info.machine);

	}
	else if(strcmp(argv[1], "-c") == 0)
	{
		printf("\t  hostname: %s\t  ... _____\n", info.nodename);
                printf("\tOS release: %s\t .../       \\\n", info.release);
                printf("\t    system: %s\t....|       |\n", info.sysname);
                printf("\t     aarch: %s\t....\\ _____ /\n", info.machine);

	}
}
