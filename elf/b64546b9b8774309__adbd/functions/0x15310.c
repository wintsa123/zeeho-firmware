// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、transport_socket_events，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_00015310
// 地址：0x15310
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00015310(int param_1,uint param_2,int param_3)

{
  FILE *pFVar1;
  int iVar2;
  int *piVar3;
  char *param2;
  undefined4 local_24;

  if (DAT_000e6488 << 0x1c < 0) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","transport.c","transport_socket_events");
    pFVar1 = stderr;
    *piVar3 = iVar2;
    fprintf(pFVar1,"transport_socket_events(fd=%d, events=%04x,...)\n",param_1,param_2);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar3 = iVar2;
  }
  if ((int)(param_2 << 0x1f) < 0) {
    local_24 = 0;
    iVar2 = FUN_000151e8(param_1,*(undefined4 *)(param_3 + 0x58),&local_24);
    if (iVar2 == 0) {
      FUN_0001336c(local_24,param_3);
      return;
    }
    if (DAT_000e6488 << 0x1c < 0) {
      piVar3 = __errno_location();
      iVar2 = *piVar3;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","transport.c","transport_socket_events");
      pFVar1 = stderr;
      param2 = *(char **)(param_3 + 0x58);
      *piVar3 = iVar2;
      fprintf(pFVar1,"%s: failed to read packet from transport socket on fd %d\n",param2,param_1);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar3 = iVar2;
    }
  }
  return;
}
