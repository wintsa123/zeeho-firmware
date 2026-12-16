// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_trylock，返回处理结果。
// 名称：FUN_00073cfc
// 地址：0x73cfc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

bool FUN_00073cfc(pthread_mutex_t *param_1)

{
  int iVar1;

  iVar1 = pthread_mutex_trylock(param_1);
  return iVar1 == 0;
}
