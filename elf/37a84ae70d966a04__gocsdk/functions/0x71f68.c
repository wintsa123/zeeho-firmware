// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_rwlock_destroy，操作全局量 PTR_FUN_000af8e8，读写参数对象字段，返回处理结果。
// 名称：FUN_00071f68
// 地址：0x71f68
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_00071f68(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000af8e8;
  pthread_rwlock_destroy((pthread_rwlock_t *)(param_1 + 1));
  return param_1;
}
