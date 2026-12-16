// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getenv、strlen、dlsym、__tls_get_addr、access，使用字符串 "MEMUSAGE_PROG_NAME"，并访问全局量 DAT_000230b8，根据条件分支处理。
// 名称：FUN_0001113c
// 地址：0x1113c
// 组件：libmemusage.so
// 反编译器：Ghidra 12.2

void FUN_0001113c(void)

{
  char *pcVar1;
  size_t sVar2;
  size_t sVar3;
  int iVar4;
  int *piVar5;
  char *__s2;
  undefined1 auStack_c0 [4];
  itimerval local_bc;
  _union_1051 local_ac;
  sigset_t local_a8;
  undefined4 local_28;

  pcVar1 = getenv("MEMUSAGE_PROG_NAME");
  sVar2 = strlen(__progname);
  DAT_000230b8 = 0xffffffff;
  DAT_000230bc = dlsym(0xffffffff,"malloc");
  DAT_000230c0 = dlsym(0xffffffff,"realloc");
  DAT_000230c4 = dlsym(0xffffffff,"calloc");
  DAT_000230c8 = dlsym(0xffffffff,&DAT_000123ec);
  DAT_000230cc = dlsym(0xffffffff,&DAT_000123f4);
  DAT_000230d0 = dlsym(0xffffffff,"mmap64");
  DAT_000230d4 = dlsym(0xffffffff,"mremap");
  DAT_000230d8 = dlsym(0xffffffff,"munmap");
  DAT_000230b8 = 1;
  if (pcVar1 == (char *)0x0) {
LAB_0001121a:
    if (DAT_000230dc != '\0') {
      return;
    }
    if (DAT_00023090 != -1) {
      return;
    }
    piVar5 = (int *)__tls_get_addr(&PTR_0002306c);
    if (*piVar5 == 0) {
      *piVar5 = (int)auStack_c0;
    }
    pcVar1 = getenv("MEMUSAGE_OUTPUT");
    if (((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) &&
       ((iVar4 = access(pcVar1,6), iVar4 == 0 || (piVar5 = __errno_location(), *piVar5 == 2)))) {
      DAT_00023090 = creat64(pcVar1,0x1b6);
      if (DAT_00023090 == -1) goto LAB_000111ea;
      DAT_000230e0 = 0;
      DAT_000230e8 = 0;
      gettimeofday((timeval *)&local_ac,(__timezone_ptr_t)0x0);
      DAT_000230f0 = (undefined4)((longlong)(int)local_a8.__val[0] * 0xf4241);
      DAT_000230f4 = (undefined4)((ulonglong)((longlong)(int)local_a8.__val[0] * 0xf4241) >> 0x20);
      write(DAT_00023090,&DAT_000230e0,0x18);
      write(DAT_00023090,&DAT_000230e0,0x18);
      DAT_000230b4 = 0x8000;
      pcVar1 = getenv("MEMUSAGE_BUFFER_SIZE");
      if ((pcVar1 != (char *)0x0) &&
         (DAT_000230b4 = strtol(pcVar1,(char **)0x0,10), 0x7fff < DAT_000230b4 - 1U)) {
        DAT_000230b4 = 0x8000;
      }
      pcVar1 = getenv("MEMUSAGE_NO_TIMER");
      if (pcVar1 == (char *)0x0) {
        local_28 = 0x10000000;
        local_ac.sa_handler = (__sighandler_t)&LAB_00011134_1;
        sigfillset(&local_a8);
        iVar4 = sigaction(0x1b,(sigaction *)&local_ac,(sigaction *)0x0);
        if (-1 < iVar4) {
          local_bc.it_value.tv_usec = 1;
          local_bc.it_interval.tv_usec = 1;
          local_bc.it_interval.tv_sec = (__time_t)pcVar1;
          local_bc.it_value.tv_sec = (__time_t)pcVar1;
          setitimer(ITIMER_PROF,&local_bc,(itimerval *)0x0);
        }
      }
    }
    if ((DAT_000230dc == '\0') && (pcVar1 = getenv("MEMUSAGE_TRACE_MMAP"), pcVar1 != (char *)0x0)) {
      DAT_000230f8 = 1;
    }
  }
  else {
    sVar3 = strlen(pcVar1);
    if (sVar3 <= sVar2) {
      __s2 = __progname + (sVar2 - sVar3);
      iVar4 = strcmp(pcVar1,__s2);
      if ((iVar4 == 0) && ((sVar2 == sVar3 || (__s2[-1] == '/')))) goto LAB_0001121a;
    }
LAB_000111ea:
    DAT_000230dc = '\x01';
  }
  return;
}
