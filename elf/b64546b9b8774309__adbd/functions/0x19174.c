// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、RS，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_00019174
// 地址：0x19174
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00019174(void *param_1)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  if (DAT_000e6488 << 0x1e < 0) {
    piVar2 = __errno_location();
    iVar5 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","sockets.c","remote_socket_close");
    param0 = stderr;
    iVar1 = *(int *)((int)param_1 + 0x14);
    *piVar2 = iVar5;
    if (iVar1 == 0) {
      iVar1 = -1;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x34);
    }
    fprintf(param0,"entered remote_socket_close RS(%d) CLOSE fd=%d peer->fd=%d\n",
            *(int *)((int)param_1 + 8),*(int *)((int)param_1 + 0x34),iVar1);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar2 = iVar5;
  }
  iVar1 = FUN_00012ba0();
  iVar5 = *(int *)((int)param_1 + 0x14);
  *(undefined4 *)(iVar1 + 0xc) = 0x45534c43;
  if (iVar5 != 0) {
    iVar4 = DAT_000e6488 << 0x1e;
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar5 + 8);
    *(undefined4 *)(iVar5 + 0x14) = 0;
    if (iVar4 < 0) {
      piVar2 = __errno_location();
      iVar4 = *piVar2;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","sockets.c","remote_socket_close");
      iVar5 = *(int *)((int)param_1 + 0x14);
      *piVar2 = iVar4;
      fprintf(stderr,"RS(%d) peer->close()ing peer->id=%d peer->fd=%d\n",*(int *)((int)param_1 + 8),
              *(int *)(iVar5 + 8),*(int *)(iVar5 + 0x34));
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar2 = iVar4;
    }
    (**(code **)(*(int *)((int)param_1 + 0x14) + 0x48))();
  }
  uVar3 = *(undefined4 *)((int)param_1 + 0x50);
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)((int)param_1 + 8);
  FUN_0001613c(iVar1,uVar3);
  if (DAT_000e6488 << 0x1e < 0) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","sockets.c","remote_socket_close");
    *piVar2 = iVar1;
    fprintf(stderr,"RS(%d): closed\n",*(int *)((int)param_1 + 8));
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar2 = iVar1;
  }
  FUN_000162a8(*(undefined4 *)((int)param_1 + 0x50),(int)param_1 + 0x54);
  free(param_1);
  return;
}
