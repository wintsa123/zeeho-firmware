// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001321c、open64、__errno_location、strerror、fprintf，使用字符串 "error opening %s: %s (%d) "，并访问全局量 DAT_00026208，根据条件分支处理。
// 名称：FUN_000132d4
// 地址：0x132d4
// 组件：atrace
// 反编译器：Ghidra 12.2

bool FUN_000132d4(undefined4 param_1,char *param_2,int param_3)

{
  FILE *pFVar1;
  int __fd;
  int *piVar2;
  char *pcVar3;
  size_t __n;
  size_t sVar4;
  bool bVar5;
  char *local_30 [6];

  FUN_0001321c(local_30,&DAT_00026208,param_1);
  __fd = open64(local_30[0],param_3);
  pFVar1 = stderr;
  if (__fd == -1) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    fprintf(pFVar1,"error opening %s: %s (%d)\n",local_30[0],pcVar3,*piVar2);
    bVar5 = false;
  }
  else {
    __n = strlen(param_2);
    sVar4 = write(__fd,param_2,__n);
    pFVar1 = stderr;
    bVar5 = __n == sVar4;
    if (!bVar5) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      fprintf(pFVar1,"error writing to %s: %s (%d)\n",local_30[0],pcVar3,*piVar2);
    }
    close(__fd);
  }
  std::__cxx11::string::_M_dispose();
  return bVar5;
}
