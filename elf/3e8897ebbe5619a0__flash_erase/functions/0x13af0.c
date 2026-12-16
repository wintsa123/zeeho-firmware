// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open、__errno_location、fprintf、strerror、d，使用字符串 "%s: error!: cannot open "%s" "，并访问全局量 LAB_00013b32，根据条件分支处理。
// 名称：FUN_00013af0
// 地址：0x13af0
// 组件：flash_erase
// 反编译器：Ghidra 12.2

int FUN_00013af0(char *param_1)

{
  int iVar1;
  int iVar2;
  FILE *pFVar3;
  int *piVar4;
  char *pcVar5;
  int __errnum;
  stat sStack_1b8;
  undefined1 auStack_160 [260];
  int local_5c;

  iVar1 = open(param_1,0);
  if (iVar1 == -1) {
    piVar4 = __errno_location();
    iVar1 = *piVar4;
    fprintf(stderr,"%s: error!: cannot open \"%s\"\n","libmtd",param_1);
    pFVar3 = stderr;
    pcVar5 = strerror(iVar1);
    fprintf(pFVar3,"%*serror %d (%s)\n",8,"",iVar1,pcVar5);
    return -1;
  }
  iVar2 = __fxstat(3,iVar1,&sStack_1b8);
  if (iVar2 == 0) {
    if ((sStack_1b8.st_mode & 0xf000) != 0x2000) {
      piVar4 = __errno_location();
      pFVar3 = stderr;
      *piVar4 = 0x16;
      iVar2 = -1;
      fprintf(pFVar3,"%s: error!: \"%s\" is not a character device\n","libmtd",param_1);
      goto LAB_00013b32;
    }
    iVar2 = ioctl(iVar1,0x81484d11,auStack_160);
    if (-1 < iVar2) {
      iVar2 = local_5c;
      goto LAB_00013b32;
    }
    piVar4 = __errno_location();
    __errnum = *piVar4;
    if (__errnum == 0x5f) goto LAB_00013b32;
    fprintf(stderr,"%s: error!: ECCGETLAYOUT ioctl request failed\n","libmtd");
    pFVar3 = stderr;
    pcVar5 = strerror(__errnum);
  }
  else {
    piVar4 = __errno_location();
    iVar2 = -1;
    __errnum = *piVar4;
    fprintf(stderr,"%s: error!: cannot open \"%s\"\n","libmtd",param_1);
    pFVar3 = stderr;
    pcVar5 = strerror(__errnum);
  }
  fprintf(pFVar3,"%*serror %d (%s)\n",8,"",__errnum,pcVar5);
LAB_00013b32:
  close(iVar1);
  return iVar2;
}
