// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、FUN_00018ed4，操作全局量 PTR_LAB_00019312_1_00040f64、PTR_LAB_00018d64_1_00040f90，读写参数对象字段，返回处理结果。
// 名称：FUN_00018f64
// 地址：0x18f64
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00018f64(undefined4 *param_1,undefined4 param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 3));
  *param_1 = &PTR_LAB_00019312_1_00040f64;
  param_1[3] = &PTR_LAB_00018d64_1_00040f90;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00018ed4(param_1 + 1,param_2);
  return param_1;
}
