// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、pthread_mutex_destroy、FUN_0001ab9c、FUN_00015d02、FUN_0001a5e0，操作全局量 PTR_FUN_0001d428_1_0003e9e0、PTR_LAB_0001d436_1_0003ea58，读写参数对象字段，返回处理结果。
// 名称：FUN_0001d428
// 地址：0x1d428
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001d3bc) */
/* WARNING: Removing unreachable block (ram,0x0001d3b6) */
/* WARNING: Removing unreachable block (ram,0x0001d3c6) */

undefined4 * FUN_0001d428(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001d428_1_0003e9e0;
  param_1[0x16] = &PTR_LAB_0001d436_1_0003ea58;
  param_1[9] = &PTR_DAT_0003ea14;
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0xf));
  FUN_0001ab9c(param_1 + 0xe);
  FUN_00015d02(param_1 + 0xc);
  FUN_0001a5e0(param_1,&PTR_DAT_0003e9b0);
  android::RefBase::~RefBase((RefBase *)(param_1 + 0x16));
  return param_1;
}
