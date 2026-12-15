// 功能：互斥锁解锁封装：在运行标志为真时调用 pthread_mutex_unlock 并返回其结果。
// 名称：FUN_0009e26c
// 地址：0x9e26c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

int FUN_0009e26c(pthread_mutex_t *param_1)

{
  int iVar1;

  iVar1 = FUN_0009d920();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = pthread_mutex_unlock(param_1);
  }
  return iVar1;
}
