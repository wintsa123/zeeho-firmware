// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_cond_signal，根据条件分支处理。
// 名称：FUN_42029b90
// 地址：0x42029b90
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42029b90(pthread_cond_t *param_1)

{
  if (param_1 == (pthread_cond_t *)0x0) {
    return;
  }
  pthread_cond_signal(param_1);
  return;
}
