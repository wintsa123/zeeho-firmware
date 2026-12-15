// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock，操作全局量 DAT_000e3480，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001554c
// 地址：0x1554c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001554c(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    return;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000e3480);
  if (*(int *)(param_1 + 0x70) == 0) {
    *(undefined4 *)(param_1 + 0x70) = 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e3480);
                    /* WARNING: Could not recover jumptable at 0x00015580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x14))(param_1);
    return;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e3480);
  return;
}
