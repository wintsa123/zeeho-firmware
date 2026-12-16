// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_destroy、FUN_00019370、FUN_00019334，读写参数对象字段，返回处理结果。
// 名称：FUN_00019400
// 地址：0x19400
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int FUN_00019400(int param_1)

{
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x28));
  FUN_00019370(param_1 + 0x14);
  FUN_00019334(param_1);
  return param_1;
}
