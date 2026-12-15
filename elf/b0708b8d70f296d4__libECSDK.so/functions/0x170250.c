// 功能：实现 ecQueue_unlock：执行同步、等待或加解锁操作；调用 pthread_mutex_unlock、ecLog，使用字符串 "ERROR"，根据条件分支处理，读写参数对象字段。
// 名称：ecQueue_unlock
// 地址：0x170250
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 ecQueue_unlock(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  if (*(char *)(param_1 + 0x10) == '\0') {
    return 0;
  }
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x14));
  if (iVar1 == 0) {
    return 1;
  }
  ecLog(1,4,"ERROR","ecQueue_lock unlock error",param_4);
  return 1;
}
