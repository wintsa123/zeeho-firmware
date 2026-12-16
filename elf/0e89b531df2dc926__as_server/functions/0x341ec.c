// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_00033cf0、pthread_mutex_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000341ec
// 地址：0x341ec
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000341ec(int param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x60));
  if (*(char *)(param_1 + 0x151) == '\0') {
    FUN_00033cf0(param_1,5);
    *(undefined1 *)(param_1 + 0x151) = 1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x60));
  return 0;
}
