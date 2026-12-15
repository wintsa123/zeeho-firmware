// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、FUN_0001b2d6，操作全局量 PTR_LAB_0001e660_1_00041718、PTR_LAB_0001c7a0_1_00041740，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c984
// 地址：0x1c984
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001c984(undefined4 *param_1,undefined4 *param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  *param_1 = &PTR_LAB_0001e660_1_00041718;
  param_1[2] = &PTR_LAB_0001c7a0_1_00041740;
  param_1[1] = 0;
  FUN_0001b2d6(param_1 + 1,*param_2);
  return param_1;
}
