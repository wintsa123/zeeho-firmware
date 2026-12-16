// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_0003a7c0、exit、pthread_mutex_unlock，使用字符串 "<4>[%s %s %s %d] BUG:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00037ff4
// 地址：0x37ff4
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_00037ff4(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  pthread_mutex_t *__mutex;
  int iVar4;
  bool bVar5;

  __mutex = (pthread_mutex_t *)(param_1 + 10);
  iVar4 = *param_1;
  pthread_mutex_lock(__mutex);
  iVar3 = param_1[4];
  if ((char)iVar3 == '\0') {
    uVar1 = param_1[2];
    uVar2 = param_1[3];
    bVar5 = uVar1 <= uVar2;
    if (uVar1 < uVar2) {
      *param_2 = iVar4 - uVar2;
      goto joined_r0x0003801c;
    }
  }
  else {
    iVar4 = param_1[5];
    if (*(int *)param_1[9] != iVar4) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioRingBuffer.cpp","getReadBuffer",
                   0xe4,"*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    uVar1 = *(uint *)param_1[7];
    param_1[2] = uVar1;
    uVar2 = *(uint *)param_1[8];
    bVar5 = uVar1 <= uVar2;
    if (uVar1 < uVar2) {
      iVar4 = iVar4 - uVar2;
    }
    param_1[3] = uVar2;
    if (uVar1 < uVar2) {
      *param_2 = iVar4;
      goto joined_r0x0003801c;
    }
  }
  if (bVar5) {
    iVar4 = 0;
  }
  else {
    iVar4 = uVar1 - uVar2;
  }
  *param_2 = iVar4;
joined_r0x0003801c:
  if ((char)iVar3 == '\0') {
    iVar3 = param_1[1];
    iVar4 = param_1[3];
    pthread_mutex_unlock(__mutex);
    return iVar4 + iVar3;
  }
  iVar3 = param_1[6];
  iVar4 = param_1[3];
  pthread_mutex_unlock(__mutex);
  return iVar4 + iVar3;
}
