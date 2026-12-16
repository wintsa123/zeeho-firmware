// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_cond_destroy、dbus_free，根据条件分支处理。
// 名称：FUN_42029b64
// 地址：0x42029b64
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42029b64(undefined4 *param_1)

{
  pthread_cond_t *__cond;

  if ((param_1 == (undefined4 *)0x0) ||
     (__cond = (pthread_cond_t *)*param_1, __cond == (pthread_cond_t *)0x0)) {
    return;
  }
  pthread_cond_destroy(__cond);
  dbus_free(__cond);
  return;
}
