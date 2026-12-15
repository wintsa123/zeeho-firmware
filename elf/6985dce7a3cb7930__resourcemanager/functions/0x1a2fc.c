// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::String8、FUN_000224ca，操作全局量 PTR_FUN_00019fb4_1_0003e3d8，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a2fc
// 地址：0x1a2fc
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001a2fc(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00019fb4_1_0003e3d8;
  param_1[1] = 0;
  param_1[2] = 1;
  param_1[3] = 0;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  android::String8::String8((String8 *)(param_1 + 6));
  FUN_000224ca(param_1 + 7);
  return param_1;
}
