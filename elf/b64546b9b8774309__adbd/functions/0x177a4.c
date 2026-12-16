// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 access、__errno_location、pthread_mutex_lock、fprintf、s，使用字符串 "/dev/qemu_pipe"，并访问全局量 LAB_00016c18_1，根据条件分支处理。
// 名称：FUN_000177a4
// 地址：0x177a4
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000177a4(void *param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  __start_routine *__start_routine;
  pthread_t pStack_48;
  pthread_attr_t pStack_44;

  __start_routine = (__start_routine *)&LAB_00016c18_1;
  if (DAT_000e32e4 == 0) {
    iVar1 = access("/dev/qemu_pipe",6);
    __start_routine = FUN_000170c0 + 1;
    if (iVar1 == -1) {
      __start_routine = FUN_00016c1c + 1;
    }
  }
  if (DAT_000e6488 << 0x1c < 0) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","transport_local.c","local_init");
    *piVar2 = iVar1;
    pcVar3 = "client";
    if (DAT_000e32e4 == 0) {
      pcVar3 = "server";
    }
    fprintf(stderr,"transport: local %s init\n",pcVar3);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar2 = iVar1;
  }
  pthread_attr_init(&pStack_44);
  pthread_attr_setdetachstate(&pStack_44,1);
  iVar1 = pthread_create(&pStack_48,&pStack_44,__start_routine,param_1);
  if (iVar1 != 0) {
    if (DAT_000e32e4 == 0) {
      pcVar3 = "server";
    }
    else {
      pcVar3 = "client";
    }
    FUN_00012a14("cannot create local socket %s thread",pcVar3);
  }
  return;
}
