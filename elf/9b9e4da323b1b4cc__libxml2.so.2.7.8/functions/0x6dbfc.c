// 功能：实现 xmlFreeRMutex：执行同步、等待或加解锁操作；调用 pthread_mutex_destroy、pthread_cond_destroy、free，操作全局量 DAT_000d66c0，根据条件分支处理，读写参数对象字段。
// 名称：xmlFreeRMutex
// 地址：0x6dbfc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlFreeRMutex(pthread_mutex_t *param_1)

{
  if (param_1 == (pthread_mutex_t *)0x0) {
    return;
  }
  if (DAT_000d66c0 != 0) {
    pthread_mutex_destroy(param_1);
    pthread_cond_destroy((pthread_cond_t *)((int)param_1 + 0x28));
  }
  free(param_1);
  return;
}
