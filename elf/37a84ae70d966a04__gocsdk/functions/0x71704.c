// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_destroy，操作全局量 PTR_FUN_000af808，读写参数对象字段，返回处理结果。
// 名称：FUN_00071704
// 地址：0x71704
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_00071704(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000af808;
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 1));
  return param_1;
}
