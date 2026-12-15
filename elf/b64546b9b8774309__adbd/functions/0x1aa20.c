// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001a7d8、__errno_location、pthread_mutex_lock、fprintf、s，使用字符串 "%s::%s():"，并访问全局量 DAT_000af800，根据条件分支处理。
// 名称：FUN_0001aa20
// 地址：0x1aa20
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0001aa20(int param_1)

{
  FILE *pFVar1;
  int param2;
  undefined4 *__arg;
  int iVar2;
  int *piVar3;
  pthread_t pStack_44;
  int local_40;
  pthread_attr_t pStack_3c;

  if (param_1 == 0) {
    param2 = FUN_0001a7d8("-",0,&local_40);
  }
  else {
    param2 = FUN_0001a7d8(&DAT_000af800,param_1,&local_40);
  }
  if (DAT_000e6488 << 0x16 < 0) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","services.c","create_subproc_thread");
    pFVar1 = stderr;
    *piVar3 = iVar2;
    fprintf(pFVar1,"create_subprocess() ret_fd=%d pid=%d\n",param2,local_40);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar3 = iVar2;
  }
  __arg = malloc(0xc);
  if (__arg == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000129d0("cannot allocate stinfo");
  }
  __arg[1] = param2;
  *__arg = 0x1a419;
  __arg[2] = local_40;
  pthread_attr_init(&pStack_3c);
  pthread_attr_setdetachstate(&pStack_3c,1);
  iVar2 = pthread_create(&pStack_44,&pStack_3c,(__start_routine *)&LAB_0001a324_1,__arg);
  if (iVar2 == 0) {
    if (DAT_000e6488 << 0x16 < 0) {
      piVar3 = __errno_location();
      iVar2 = *piVar3;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","services.c","create_subproc_thread");
      pFVar1 = stderr;
      *piVar3 = iVar2;
      fprintf(pFVar1,"service thread started, fd=%d pid=%d\n",param2,local_40);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar3 = iVar2;
      return param2;
    }
  }
  else {
    free(__arg);
    close(param2);
    param2 = -1;
    puts("cannot create service thread");
  }
  return param2;
}
