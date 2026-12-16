// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00016384、strstr、atoi、mkdir、__errno_location，使用字符串 "/media/flash/nvm/bootchart-start"，并访问全局量 DAT_0004db90，根据条件分支处理。
// 名称：FUN_0001668c
// 地址：0x1668c
// 组件：init
// 反编译器：Ghidra 12.2

int FUN_0001668c(void)

{
  int iVar1;
  int *piVar2;
  tm *ptVar3;
  FILE *param0;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char local_574 [4];
  time_t local_570;
  char acStack_56c [32];
  tm local_54c;
  char acStack_520 [128];
  char acStack_4a0 [128];
  char acStack_420 [1028];

  pcVar6 = local_574;
  local_574[0] = '\0';
  FUN_00016384("/media/flash/nvm/bootchart-start",pcVar6,4);
  if (local_574[0] == '\0') {
    FUN_00016384("/proc/cmdline",acStack_420,0x400);
    pcVar6 = strstr(acStack_420,"androidboot.bootchart=");
    if (pcVar6 == (char *)0x0) {
      return 0;
    }
    pcVar6 = pcVar6 + 0x16;
  }
  iVar1 = atoi(pcVar6);
  iVar5 = 0;
  if (iVar1 != 0) {
    if (599 < iVar1) {
      iVar1 = 600;
    }
    iVar5 = (iVar1 * 1000 + 199) / 200;
    do {
      iVar1 = mkdir("/media/flash/nvm/bootchart",0x1ed);
      if (-1 < iVar1) break;
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
    DAT_0004db90 = 0;
    DAT_0004db94 = open64("/media/flash/nvm/bootchart/proc_stat.log",0x241,0x1ed);
    DAT_0003db88 = 0;
    DAT_0003db8c = open64("/media/flash/nvm/bootchart/proc_ps.log",0x241,0x1ed);
    DAT_0002db80 = 0;
    DAT_0002db84 = open64("/media/flash/nvm/bootchart/proc_diskstats.log",0x241,0x1ed);
    iVar1 = open64("/media/flash/nvm/bootchart/kernel_pacct",0x241,0x1a4);
    if (-1 < iVar1) {
      close(iVar1);
      acct("/media/flash/nvm/bootchart/kernel_pacct");
    }
    local_570 = time((time_t *)0x0);
    ptVar3 = localtime(&local_570);
    local_54c.tm_sec = ptVar3->tm_sec;
    local_54c.tm_min = ptVar3->tm_min;
    local_54c.tm_hour = ptVar3->tm_hour;
    local_54c.tm_mday = ptVar3->tm_mday;
    local_54c.tm_mon = ptVar3->tm_mon;
    local_54c.tm_year = ptVar3->tm_year;
    local_54c.tm_wday = ptVar3->tm_wday;
    local_54c.tm_yday = ptVar3->tm_yday;
    local_54c.tm_isdst = ptVar3->tm_isdst;
    local_54c.tm_gmtoff = ptVar3->tm_gmtoff;
    local_54c.tm_zone = ptVar3->tm_zone;
    strftime(acStack_56c,0x20,"%x %X",&local_54c);
    param0 = fopen64("/media/flash/nvm/bootchart/header","w");
    if (param0 != (FILE *)0x0) {
      FUN_00016384("/proc/cmdline",acStack_420,0x400);
      FUN_00016384("/proc/version",acStack_520,0x80);
      FUN_00016384("/proc/cpuinfo",acStack_4a0,0x80);
      pcVar4 = strchr(acStack_4a0,0x3a);
      pcVar6 = pcVar4;
      if (pcVar4 != (char *)0x0) {
        pcVar6 = pcVar4 + 2;
        pcVar4 = strchr(pcVar4,10);
        if (pcVar4 != (char *)0x0) {
          *pcVar4 = '\0';
        }
      }
      fprintf(param0,"version = %s\n","0.8");
      fprintf(param0,"title = Boot chart for Android ( %s )\n",acStack_56c);
      fprintf(param0,"system.uname = %s\n",acStack_520);
      fputs("system.release = 0.0\n",param0);
      fprintf(param0,"system.cpu = %s\n",pcVar6);
      fprintf(param0,"system.kernel.options = %s\n",acStack_420);
      fclose(param0);
    }
  }
  return iVar5;
}
