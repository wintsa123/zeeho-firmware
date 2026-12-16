// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock，操作全局量 DAT_000e34d8、DAT_000e23bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019750
// 地址：0x19750
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_00019750(int param_1)

{
  undefined4 *puVar1;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000e34d8);
  puVar1 = DAT_000e23bc;
  if ((undefined4 **)DAT_000e23bc != &DAT_000e23bc) {
    do {
      if (puVar1[2] == param_1) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e34d8);
        return puVar1;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_000e23bc);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e34d8);
  return (undefined4 *)0x0;
}
