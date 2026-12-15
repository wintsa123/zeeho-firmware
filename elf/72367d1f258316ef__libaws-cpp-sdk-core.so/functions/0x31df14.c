// 功能：调用 pthread_cond_timedwait 并返回其结果。
// 名称：FUN_0031df14
// 地址：0x31df14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0031df14(pthread_cond_t *param_1,pthread_mutex_t *param_2,timespec *param_3)

{
  int iVar1;

  iVar1 = pthread_cond_timedwait(param_1,param_2,param_3);
  return iVar1;
}
