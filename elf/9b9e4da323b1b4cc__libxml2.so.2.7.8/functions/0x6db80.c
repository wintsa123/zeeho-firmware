// 功能：实现 xmlFreeMutex：执行同步、等待或加解锁操作；调用 pthread_mutex_destroy、free，操作全局量 DAT_000d66c0，根据条件分支处理。
// 名称：xmlFreeMutex
// 地址：0x6db80
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlFreeMutex(pthread_mutex_t *param_1)

{
  if (param_1 == (pthread_mutex_t *)0x0) {
    return;
  }
  if (DAT_000d66c0 != 0) {
    pthread_mutex_destroy(param_1);
  }
  free(param_1);
  return;
}
