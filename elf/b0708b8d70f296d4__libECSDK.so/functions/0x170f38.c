// 功能：销毁 Handler。
// 名称：destroyHandler
// 地址：0x170f38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void destroyHandler(void *param_1)

{
  ecLog(1,2,"INFO","+++[IN]+++");
  if (param_1 == (void *)0x0) {
    return;
  }
  (**(code **)((int)param_1 + 4))(param_1);
  pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x40));
  pthread_cond_destroy((pthread_cond_t *)((int)param_1 + 0x10));
  if (*(int *)((int)param_1 + 0x5c) != 0) {
    ecQueue_destroy_complete(*(undefined4 *)((int)param_1 + 0x58));
  }
  free(param_1);
  ecLog(1,2,"INFO","---[OUT]---");
  return;
}
