// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_000186d0、pthread_mutex_unlock，操作全局量 DAT_000e34d8、DAT_000e23bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_000197f8
// 地址：0x197f8
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000197f8(int param_1)

{
  undefined4 *puVar1;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000e34d8);
  while (puVar1 = DAT_000e23bc, (undefined4 **)DAT_000e23bc != &DAT_000e23bc) {
    while ((puVar1[0x14] != param_1 && ((puVar1[5] == 0 || (*(int *)(puVar1[5] + 0x50) != param_1)))
           )) {
      puVar1 = (undefined4 *)*puVar1;
      if ((undefined4 **)puVar1 == &DAT_000e23bc) goto <EXTERNAL>_pthread_mutex_unlock;
    }
    FUN_000186d0();
  }
<EXTERNAL>_pthread_mutex_unlock:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e34d8);
  return;
}
