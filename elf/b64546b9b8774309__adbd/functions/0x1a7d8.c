// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001a7ac、__errno_location、strerror、printf、fcntl，使用字符串 "/dev/ptmx"，并访问全局量 LAB_0001a8c2，根据条件分支处理。
// 名称：FUN_0001a7d8
// 地址：0x1a7d8
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0001a7d8(undefined4 param_1,undefined4 param_2,__pid_t *param_3)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  __pid_t _Var5;
  int *piVar6;
  ssize_t sVar7;
  char acStack_60 [68];

  iVar2 = FUN_0001a7ac("/dev/ptmx",2);
  if (iVar2 < 0) {
    piVar6 = __errno_location();
    iVar2 = -1;
    pcVar4 = strerror(*piVar6);
    printf("[ cannot open /dev/ptmx - %s ]\n",pcVar4);
  }
  else {
    fcntl(iVar2,2,1);
    iVar3 = grantpt(iVar2);
    if (((iVar3 == 0) && (iVar3 = unlockpt(iVar2), iVar3 == 0)) &&
       (pcVar4 = ptsname(iVar2), pcVar4 != (char *)0x0)) {
      _Var5 = fork();
      *param_3 = _Var5;
      if (_Var5 < 0) {
        piVar6 = __errno_location();
        pcVar4 = strerror(*piVar6);
        printf("- fork failed: %s -\n",pcVar4);
        close(iVar2);
        iVar2 = -1;
      }
      else if (_Var5 == 0) {
        setsid();
        iVar3 = FUN_0001a7ac(pcVar4,2);
        if (iVar3 < 0) {
          fprintf(stderr,"child failed to open pseudo-term slave: %s\n",pcVar4);
                    /* WARNING: Subroutine does not return */
          exit(-1);
        }
        dup2(iVar3,0);
        dup2(iVar3,1);
        dup2(iVar3,2);
        close(iVar3);
        close(iVar2);
        _Var5 = getpid();
        snprintf(acStack_60,0x40,"/proc/%d/oom_adj",_Var5);
        piVar6 = __errno_location();
        do {
          iVar2 = open(acStack_60,1);
          if (iVar2 != -1) {
            if (-1 < iVar2) {
              fcntl(iVar2,2,1);
              goto LAB_0001a8c2;
            }
            break;
          }
        } while (*piVar6 == 4);
        if (DAT_000e6488 << 0x16 < 0) {
          iVar2 = *piVar6;
          pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
          fprintf(stderr,"%s::%s():","services.c","create_subprocess");
          pFVar1 = stderr;
          *piVar6 = iVar2;
          fprintf(pFVar1,"adb: unable to open %s\n",acStack_60);
          fflush(stderr);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
          *piVar6 = iVar2;
        }
        goto LAB_0001a8de;
      }
    }
    else {
      piVar6 = __errno_location();
      pcVar4 = strerror(*piVar6);
      printf("[ trouble with /dev/ptmx - %s ]\n",pcVar4);
      close(iVar2);
      iVar2 = -1;
    }
  }
  return iVar2;
  while (*piVar6 == 4) {
LAB_0001a8c2:
    sVar7 = write(iVar2,&DAT_000af7bc,1);
    if (sVar7 != -1) break;
  }
  close(iVar2);
LAB_0001a8de:
  execl("/bin/sh","/bin/sh",param_1,param_2,0);
  pFVar1 = stderr;
  pcVar4 = strerror(*piVar6);
  fprintf(pFVar1,"- exec \'%s\' failed: %s (%d) -\n","/bin/sh",pcVar4,*piVar6);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}
