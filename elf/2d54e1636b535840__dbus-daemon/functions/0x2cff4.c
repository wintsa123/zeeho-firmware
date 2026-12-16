// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_cond_destroy、FUN_000305a8，根据条件分支处理。
// 名称：FUN_0002cff4
// 地址：0x2cff4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002cff4(undefined4 *param_1)

{
  pthread_cond_t *__cond;

  if ((param_1 == (undefined4 *)0x0) ||
     (__cond = (pthread_cond_t *)*param_1, __cond == (pthread_cond_t *)0x0)) {
    return;
  }
  pthread_cond_destroy(__cond);
  FUN_000305a8(__cond);
  return;
}
