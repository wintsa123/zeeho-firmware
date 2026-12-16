// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase，操作全局量 PTR_FUN_00018ad4_1_0003dd20、PTR_LAB_00018adc_1_0003dd54，读写参数对象字段，返回处理结果。
// 名称：FUN_0001838c
// 地址：0x1838c
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001838c(undefined4 *param_1,undefined4 param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  *param_1 = &PTR_FUN_00018ad4_1_0003dd20;
  param_1[1] = param_2;
  param_1[2] = &PTR_LAB_00018adc_1_0003dd54;
  return param_1;
}
