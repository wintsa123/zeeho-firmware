// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_detach，操作全局量 DAT_003624e0，根据条件分支处理。
// 名称：FUN_001b146c
// 地址：0x1b146c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001b146c(pthread_t *param_1)

{
  if (param_1 == (pthread_t *)0x0) {
    return;
  }
  pthread_detach(*param_1);
  (*DAT_003624e0)(param_1);
  return;
}
