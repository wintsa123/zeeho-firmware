// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_destroy，返回处理结果。
// 名称：FUN_0001466a
// 地址：0x1466a
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

pthread_mutex_t * FUN_0001466a(pthread_mutex_t *param_1)

{
  pthread_mutex_destroy(param_1);
  return param_1;
}
