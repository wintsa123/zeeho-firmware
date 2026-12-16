// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_00037d80、pthread_mutex_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00026340
// 地址：0x26340
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00026340(int param_1)

{
  undefined4 uVar1;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x84));
  uVar1 = 0;
  if (*(int *)(param_1 + 0x7c) != 0) {
    uVar1 = FUN_00037d80();
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x84));
  return uVar1;
}
