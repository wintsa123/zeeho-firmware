// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock，根据条件分支处理。
// 名称：FUN_0002cfd4
// 地址：0x2cfd4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002cfd4(pthread_mutex_t *param_1)

{
  if (param_1 == (pthread_mutex_t *)0x0) {
    return;
  }
  pthread_mutex_lock(param_1);
  return;
}
