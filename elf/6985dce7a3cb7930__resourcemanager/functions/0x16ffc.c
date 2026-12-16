// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::String8、FUN_00016f54，读写参数对象字段，返回处理结果。
// 名称：FUN_00016ffc
// 地址：0x16ffc
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00016ffc(undefined4 *param_1)

{
  android::String8::String8((String8 *)(param_1 + 1));
  FUN_00016f54(param_1 + 2);
  FUN_00016f54(param_1 + 7);
  *param_1 = 0;
  return param_1;
}
