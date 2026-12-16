// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、__aeabi_uidivmod、FUN_0003a7c0、exit、pthread_mutex_unlock，使用字符串 "<4>[%s %s %s %d] BUG:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00037e18
// 地址：0x37e18
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00037e18(undefined4 *param_1,int param_2)

{
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  int *piVar2;

  uVar1 = *param_1;
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 10));
  if (*(char *)(param_1 + 4) == '\0') {
    __aeabi_uidivmod(param_1[2] + param_2,uVar1);
    param_1[2] = extraout_r1_00;
  }
  else {
    if (*(int *)param_1[9] != param_1[5]) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioRingBuffer.cpp",
                   "updateWriteSize",0xa2,"*pShareSize == mShareSize\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    piVar2 = (int *)param_1[7];
    __aeabi_uidivmod(*piVar2 + param_2);
    param_1[2] = extraout_r1;
    *piVar2 = extraout_r1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 10));
  return;
}
