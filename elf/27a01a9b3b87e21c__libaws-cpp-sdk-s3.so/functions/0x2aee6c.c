// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_001c7a98、pthread_once，根据条件分支处理，返回处理结果。
// 名称：FUN_002aee6c
// 地址：0x2aee6c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

int FUN_002aee6c(pthread_once_t *param_1,__init_routine *param_2)

{
  int iVar1;

  iVar1 = FUN_001c7a98();
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = pthread_once(param_1,param_2);
  }
  return iVar1;
}
