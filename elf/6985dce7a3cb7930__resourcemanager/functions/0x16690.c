// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00015b6c、android::RefBase::~RefBase，操作全局量 PTR_LAB_000152e8_1_0003da88、PTR_LAB_00016698_1_0003dac0，读写参数对象字段，返回处理结果。
// 名称：FUN_00016690
// 地址：0x16690
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016636) */
/* WARNING: Removing unreachable block (ram,0x0001663c) */

undefined4 * FUN_00016690(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_000152e8_1_0003da88;
  param_1[2] = &PTR_LAB_00016698_1_0003dac0;
  FUN_00015b6c(param_1 + 1);
  *param_1 = &PTR___cxa_pure_virtual_0003da1c;
  param_1[2] = &DAT_0003da54;
  android::RefBase::~RefBase((RefBase *)(param_1 + 2));
  return param_1;
}
