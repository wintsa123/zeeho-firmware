// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_getspecific、FUN_000229f8、pthread_setspecific，操作全局量 DAT_000c4910，根据条件分支处理，返回处理结果。
// 名称：FUN_000a0d34
// 地址：0xa0d34
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void * FUN_000a0d34(void)

{
  void *pvVar1;

  pvVar1 = pthread_getspecific(DAT_000c4910);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)FUN_000229f8(1,0x88);
    pthread_setspecific(DAT_000c4910,pvVar1);
    return pvVar1;
  }
  return pvVar1;
}
