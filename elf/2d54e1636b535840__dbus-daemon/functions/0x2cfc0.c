// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_destroy、FUN_000305a8，根据条件分支处理。
// 名称：FUN_0002cfc0
// 地址：0x2cfc0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002cfc0(undefined4 *param_1)

{
  pthread_mutex_t *__mutex;

  if ((param_1 == (undefined4 *)0x0) ||
     (__mutex = (pthread_mutex_t *)*param_1, __mutex == (pthread_mutex_t *)0x0)) {
    return;
  }
  pthread_mutex_destroy(__mutex);
  FUN_000305a8(__mutex);
  return;
}
