// 功能：实现 ecQueue_lock：执行同步、等待或加解锁操作；调用 pthread_mutex_lock、ecLog，使用字符串 "ERROR"，根据条件分支处理，读写参数对象字段。
// 名称：ecQueue_lock
// 地址：0x170220
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ecQueue_lock(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (*(char *)(param_1 + 0x10) == '\0')) {
    return;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x14));
  if (iVar1 == 0) {
    return;
  }
  ecLog(1,4,"ERROR","ecQueue_lock lock error");
  return;
}
