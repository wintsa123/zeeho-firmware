// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、__errno_location、open64、strerror、fprintf，使用字符串 "/dev/binder"，根据条件分支处理，返回处理结果。
// 名称：FUN_00010840
// 地址：0x10840
// 组件：servicemanager
// 反编译器：Ghidra 12.2

int * FUN_00010840(size_t param_1)

{
  FILE *pFVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  void *pvVar6;
  int local_14;

  piVar2 = malloc(0xc);
  if (piVar2 == (int *)0x0) {
    piVar2 = __errno_location();
    *piVar2 = 0xc;
  }
  else {
    iVar3 = open64("/dev/binder",2);
    *piVar2 = iVar3;
    pFVar1 = stderr;
    if (iVar3 < 0) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      fprintf(pFVar1,"binder: cannot open device (%s)\n",pcVar5);
    }
    else {
      iVar3 = ioctl(iVar3,0xc0046209,&local_14);
      if ((iVar3 == -1) || (local_14 != 7)) {
        fprintf(stderr,"binder: driver version (%d) differs from user space (%d)\n",local_14,7);
      }
      else {
        piVar2[2] = param_1;
        pvVar6 = mmap64((void *)0x0,param_1,1,2,*piVar2,0);
        piVar2[1] = (int)pvVar6;
        pFVar1 = stderr;
        if (pvVar6 != (void *)0xffffffff) {
          return piVar2;
        }
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        fprintf(pFVar1,"binder: cannot map device (%s)\n",pcVar5);
        close(*piVar2);
      }
    }
    free(piVar2);
  }
  return (int *)0x0;
}
