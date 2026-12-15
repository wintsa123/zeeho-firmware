// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、FUN_00018ed4、FUN_000186fa，操作全局量 PTR_FUN_00018e70_1_00040ea4、PTR_LAB_00018e78_1_00040ecc，读写参数对象字段，返回处理结果。
// 名称：FUN_00018fcc
// 地址：0x18fcc
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00018fcc(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 4));
  *param_1 = &PTR_FUN_00018e70_1_00040ea4;
  param_1[4] = &PTR_LAB_00018e78_1_00040ecc;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_00018ed4(param_1 + 1,param_2);
  FUN_000186fa(param_1 + 3,*param_3);
  return param_1;
}
