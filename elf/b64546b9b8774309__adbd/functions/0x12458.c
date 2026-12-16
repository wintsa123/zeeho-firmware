// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 builtin_strncpy、snprintf、open、fcntl、strlen，使用字符串 "qemud:adb-debug"，并访问全局量 DAT_000e2270，根据条件分支处理。
// 名称：FUN_00012458
// 地址：0x12458
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00012458(int param_1,int param_2)

{
  FILE *pFVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  int *piVar5;
  char *pcVar6;
  char local_148 [32];
  char acStack_128 [260];

  iVar2 = DAT_000e2270;
  if (-1 < DAT_000e2270) goto LAB_00012478;
  builtin_strncpy(local_148,"qemud:adb-debug",0x10);
  snprintf(acStack_128,0x100,"pipe:%s",local_148);
  do {
    iVar2 = open("/dev/qemu_pipe",2);
    if (iVar2 != -1) {
      if (-1 < iVar2) {
        fcntl(iVar2,2,1);
        sVar3 = strlen(acStack_128);
        goto LAB_00012522;
      }
      break;
    }
    piVar5 = __errno_location();
  } while (*piVar5 == 4);
  if (DAT_000e6488 << 0x1f < 0) {
    piVar5 = __errno_location();
    iVar2 = *piVar5;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","qemu_pipe.h","qemu_pipe_open");
    pFVar1 = stderr;
    *piVar5 = iVar2;
    pcVar6 = strerror(iVar2);
    fprintf(pFVar1,"%s: Could not open /dev/qemu_pipe: %s","qemu_pipe_open",pcVar6);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar5 = iVar2;
    DAT_000e2270 = -1;
    iVar2 = DAT_000e2270;
    goto LAB_00012478;
  }
  goto LAB_000125ce;
  while (piVar5 = __errno_location(), *piVar5 == 4) {
LAB_00012522:
    sVar4 = write(iVar2,acStack_128,sVar3 + 1);
    if (sVar4 != 0xffffffff) {
      if (sVar3 + 1 == sVar4) goto LAB_00012478;
      break;
    }
  }
  if (DAT_000e6488 << 0x1f < 0) {
    piVar5 = __errno_location();
    iVar2 = *piVar5;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","qemu_pipe.h","qemu_pipe_open");
    pFVar1 = stderr;
    *piVar5 = iVar2;
    pcVar6 = strerror(iVar2);
    fprintf(pFVar1,"%s: Could not connect to %s pipe service: %s","qemu_pipe_open",local_148,pcVar6)
    ;
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar5 = iVar2;
  }
  if (sVar4 == 0) {
    piVar5 = __errno_location();
    *piVar5 = 0x68;
    DAT_000e2270 = -1;
    iVar2 = DAT_000e2270;
    goto LAB_00012478;
  }
  if (0 < (int)sVar4) {
    piVar5 = __errno_location();
    *piVar5 = 0x16;
  }
LAB_000125ce:
  DAT_000e2270 = -1;
  iVar2 = DAT_000e2270;
LAB_00012478:
  DAT_000e2270 = iVar2;
  if ((1 < param_1) && (iVar2 = strcmp(*(char **)(param_2 + 4),"recovery"), iVar2 == 0)) {
    DAT_000e2274 = "recovery";
    DAT_000e32f0 = 1;
  }
  if (DAT_000e6488 << 0x1f < 0) {
    piVar5 = __errno_location();
    iVar2 = *piVar5;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","adb.c","main");
    pFVar1 = stderr;
    *piVar5 = iVar2;
    fwrite("Handling main()\n",1,0x10,pFVar1);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar5 = iVar2;
  }
  FUN_00013b0c(0,0x13ad);
  return;
}
