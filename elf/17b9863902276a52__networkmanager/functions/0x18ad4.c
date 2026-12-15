// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、android::RefBase::~RefBase，操作全局量 PTR_FUN_00018ad4_1_0003dd20、PTR_LAB_00018adc_1_0003dd54，读写参数对象字段，返回处理结果。
// 名称：FUN_00018ad4
// 地址：0x18ad4
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00018a82) */
/* WARNING: Removing unreachable block (ram,0x00018a88) */

undefined4 * FUN_00018ad4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00018ad4_1_0003dd20;
  param_1[2] = &PTR_LAB_00018adc_1_0003dd54;
  *param_1 = &DAT_0003dcb8;
  param_1[2] = &DAT_0003dcec;
  android::RefBase::~RefBase((RefBase *)(param_1 + 2));
  return param_1;
}
