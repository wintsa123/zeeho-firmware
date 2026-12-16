// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、FUN_00020d04、FUN_00020cc8、pthread_mutex_destroy、FUN_00015e36，操作全局量 PTR_FUN_0002157c_1_0003f574、PTR_LAB_00021584_1_0003f5a0，读写参数对象字段，返回处理结果。
// 名称：FUN_0002157c
// 地址：0x2157c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002150a) */
/* WARNING: Removing unreachable block (ram,0x00021510) */

undefined4 * FUN_0002157c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0002157c_1_0003f574;
  param_1[0x12] = &PTR_LAB_00021584_1_0003f5a0;
  FUN_00020d04(param_1 + 0xd);
  FUN_00020cc8(param_1 + 8);
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 2));
  FUN_00015e36(param_1 + 1);
  FUN_00020f30(param_1,&PTR_DAT_0003f554);
  android::RefBase::~RefBase((RefBase *)(param_1 + 0x12));
  return param_1;
}
