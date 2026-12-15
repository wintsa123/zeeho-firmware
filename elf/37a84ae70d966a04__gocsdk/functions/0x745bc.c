// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_destroy、pthread_cond_destroy，读写参数对象字段，返回处理结果。
// 名称：FUN_000745bc
// 地址：0x745bc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

pthread_mutex_t * FUN_000745bc(pthread_mutex_t *param_1)

{
  pthread_mutex_destroy(param_1);
  pthread_cond_destroy((pthread_cond_t *)(param_1 + 1));
  return param_1;
}
