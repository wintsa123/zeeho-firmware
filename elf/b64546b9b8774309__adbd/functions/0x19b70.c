// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、RS，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_00019b70
// 地址：0x19b70
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00019b70(int param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;

  if (DAT_000e6488 << 0x1e < 0) {
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","sockets.c","connect_to_remote");
    *piVar3 = iVar1;
    fprintf(stderr,"Connect_to_remote call RS(%d) fd=%d\n",*(int *)(param_1 + 8),
            *(int *)(param_1 + 0x34));
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar3 = iVar1;
  }
  iVar1 = FUN_00012ba0();
  sVar2 = strlen(param_2);
  if (0xfff < sVar2 + 1) {
                    /* WARNING: Subroutine does not return */
    FUN_000129d0("destination oversized");
  }
  if (DAT_000e6488 << 0x1e < 0) {
    piVar3 = __errno_location();
    iVar5 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","sockets.c","connect_to_remote");
    *piVar3 = iVar5;
    fprintf(stderr,"LS(%d): connect(\'%s\')\n",*(int *)(param_1 + 8),param_2);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar3 = iVar5;
  }
  uVar4 = *(undefined4 *)(param_1 + 8);
  *(size_t *)(iVar1 + 0x18) = sVar2 + 1;
  *(undefined4 *)(iVar1 + 0xc) = 0x4e45504f;
  *(undefined4 *)(iVar1 + 0x10) = uVar4;
  strcpy((char *)(iVar1 + 0x24),param_2);
  FUN_0001613c(iVar1,*(undefined4 *)(param_1 + 0x50));
  return;
}
