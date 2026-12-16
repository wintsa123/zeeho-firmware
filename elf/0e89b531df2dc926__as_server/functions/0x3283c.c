// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0003670c、pthread_mutex_lock、sem_getvalue、sem_post、FUN_0003a7c0，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0003283c
// 地址：0x3283c
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0003283c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_14;

  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_0003670c();
  }
  if (param_2 != 2) {
    return;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc4));
  *(bool *)(param_1 + 0xbc) = param_3 != 0;
  if (*(int *)(param_1 + 0xa8) != 0 && param_3 == 0) {
    local_14 = 0;
    iVar1 = sem_getvalue((sem_t *)(param_1 + 0xac),&local_14);
    if (((iVar1 == 0) && (local_14 < 1)) &&
       (iVar1 = sem_post((sem_t *)(param_1 + 0xac)), iVar1 == -1)) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                   "signal",0x78,"sem post failed, ret=%d\n",0xffffffff);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc4));
  return;
}
