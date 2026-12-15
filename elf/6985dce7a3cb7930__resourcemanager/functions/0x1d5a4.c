// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_destroy、FUN_0001d530、FUN_00015d02，读写参数对象字段，返回处理结果。
// 名称：FUN_0001d5a4
// 地址：0x1d5a4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int FUN_0001d5a4(int param_1)

{
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x20));
  FUN_0001d530(param_1 + 0xc);
  FUN_00015d02(param_1 + 8);
  return param_1;
}
