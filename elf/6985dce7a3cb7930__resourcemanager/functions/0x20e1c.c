// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、android::RefBase::~RefBase，操作全局量 PTR_FUN_00020fb8_1_0003f36c、PTR_LAB_00020e24_1_0003f394，读写参数对象字段，返回处理结果。
// 名称：FUN_00020e1c
// 地址：0x20e1c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00020dca) */
/* WARNING: Removing unreachable block (ram,0x00020dd0) */

undefined4 * FUN_00020e1c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00020fb8_1_0003f36c;
  param_1[3] = &PTR_LAB_00020e24_1_0003f394;
  *param_1 = &PTR___cxa_pure_virtual_0003f310;
  param_1[3] = &DAT_0003f338;
  android::RefBase::~RefBase((RefBase *)(param_1 + 3));
  return param_1;
}
