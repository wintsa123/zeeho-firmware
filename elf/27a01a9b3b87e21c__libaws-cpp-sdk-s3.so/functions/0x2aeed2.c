// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_001c7a98、pthread_mutex_unlock，根据条件分支处理，返回处理结果。
// 名称：FUN_002aeed2
// 地址：0x2aeed2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

int FUN_002aeed2(pthread_mutex_t *param_1)

{
  int iVar1;

  iVar1 = FUN_001c7a98();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = pthread_mutex_unlock(param_1);
  }
  return iVar1;
}
