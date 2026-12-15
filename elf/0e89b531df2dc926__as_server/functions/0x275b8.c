// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_0002636c、pthread_mutex_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000275b8
// 地址：0x275b8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000275b8(int param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x84));
  if (*(char *)(param_1 + 0xf6) == '\0') {
    FUN_0002636c(param_1,9);
    *(undefined1 *)(param_1 + 0xf6) = 1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x84));
  return 0;
}
