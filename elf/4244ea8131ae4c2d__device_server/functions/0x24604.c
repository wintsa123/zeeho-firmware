// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、android::RefBase::~RefBase，操作全局量 PTR_LAB_00025944_1_00042988、PTR_LAB_0002460c_1_000429b4，读写参数对象字段，返回处理结果。
// 名称：FUN_00024604
// 地址：0x24604
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000245a2) */
/* WARNING: Removing unreachable block (ram,0x000245a8) */
/* WARNING: Removing unreachable block (ram,0x000245b2) */

undefined4 * FUN_00024604(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_00025944_1_00042988;
  *param_1 = &PTR_LAB_00025944_1_00042988;
  param_1[2] = &PTR_LAB_0002460c_1_000429b4;
  *param_1 = &PTR___cxa_pure_virtual_00042914;
  *(undefined **)(param_1 + 2) = &DAT_00042940;
  android::RefBase::~RefBase((RefBase *)(param_1 + 2));
  return param_1;
}
