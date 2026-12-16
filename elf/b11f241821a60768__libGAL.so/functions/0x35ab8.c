// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00035a98、pthread_key_delete、pthread_key_create，操作全局量 DAT_000757a0。
// 名称：FUN_00035ab8
// 地址：0x35ab8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void FUN_00035ab8(void)

{
  FUN_00035a98();
  pthread_key_delete(DAT_000757a0);
  pthread_key_create(&DAT_000757a0,(__destr_function *)0x36fb5);
  return;
}
