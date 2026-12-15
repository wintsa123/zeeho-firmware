// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_destroy、dbus_free。
// 名称：FUN_42030574
// 地址：0x42030574
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42030574(pthread_mutex_t *param_1)

{
  pthread_mutex_destroy(param_1);
  dbus_free(param_1);
  return;
}
