// 功能：互斥锁加锁封装：在运行标志为真时调用 pthread_mutex_lock 并返回其结果。
// 名称：FUN_0009e23c
// 地址：0x9e23c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

int FUN_0009e23c(pthread_mutex_t *param_1)

{
  int iVar1;

  iVar1 = FUN_0009d920();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = pthread_mutex_lock(param_1);
  }
  return iVar1;
}
