// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、android::String8::String8、FUN_0002730c，操作全局量 DAT_00042c2c、PTR_LAB_00027428_1_00042c50，读写参数对象字段，返回处理结果。
// 名称：FUN_00027328
// 地址：0x27328
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00027328(undefined4 *param_1,String8 *param_2,undefined4 param_3)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 3));
  *param_1 = &DAT_00042c2c;
  param_1[3] = &PTR_LAB_00027428_1_00042c50;
  android::String8::String8((String8 *)(param_1 + 1),param_2);
  FUN_0002730c(param_1 + 2,param_3);
  return param_1;
}
