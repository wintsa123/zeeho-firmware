// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0005c378、pthread_mutex_unlock，根据条件分支处理，返回处理结果。
// 名称：FUN_0005c8e0
// 地址：0x5c8e0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

int FUN_0005c8e0(pthread_mutex_t *param_1)

{
  int iVar1;

  iVar1 = FUN_0005c378();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = pthread_mutex_unlock(param_1);
  }
  return iVar1;
}
