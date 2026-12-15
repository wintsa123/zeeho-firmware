// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、fflush，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_00016930
// 地址：0x16930
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00016930(int param_1,void *param_2,size_t param_3)

{
  FILE *pFVar1;
  ssize_t sVar2;
  char *param4;
  int *piVar3;
  int iVar4;

  if (DAT_000e6488 << 0x1b < 0) {
    piVar3 = __errno_location();
    iVar4 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","transport.c","writex");
    pFVar1 = stderr;
    *piVar3 = iVar4;
    fprintf(pFVar1,"writex: fd=%d len=%d: ",param_1,param_3);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar3 = iVar4;
  }
  FUN_00014c2c(param_2,param_3);
  do {
    if (param_3 == 0) {
      return 0;
    }
LAB_00016974:
    sVar2 = write(param_1,param_2,param_3);
    if (sVar2 == -1) break;
    if (sVar2 < 1) {
      if (sVar2 == 0) {
        if (DAT_000e6488 << 0x1b < 0) {
          piVar3 = __errno_location();
          iVar4 = *piVar3;
          pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
          fprintf(stderr,"%s::%s():","transport.c","writex");
          pFVar1 = stderr;
          *piVar3 = iVar4;
          fprintf(pFVar1,"writex: fd=%d disconnected\n",param_1);
          fflush(stderr);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
          *piVar3 = iVar4;
          return 0xffffffff;
        }
        return 0xffffffff;
      }
      piVar3 = __errno_location();
      iVar4 = *piVar3;
      goto LAB_0001699c;
    }
    param_3 = param_3 - sVar2;
    param_2 = (void *)((int)param_2 + sVar2);
  } while( true );
  piVar3 = __errno_location();
  iVar4 = *piVar3;
  if (iVar4 != 4) {
LAB_0001699c:
    if (DAT_000e6488 << 0x1b < 0) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","transport.c","writex");
      pFVar1 = stderr;
      *piVar3 = iVar4;
      param4 = strerror(iVar4);
      fprintf(pFVar1,"writex: fd=%d error %d: %s\n",param_1,iVar4,param4);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar3 = iVar4;
    }
    if (iVar4 != 4) {
      return 0xffffffff;
    }
  }
  goto LAB_00016974;
}
