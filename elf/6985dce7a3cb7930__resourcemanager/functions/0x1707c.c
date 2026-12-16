// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::String8、FUN_0001705c，读写参数对象字段，返回处理结果。
// 名称：FUN_0001707c
// 地址：0x1707c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001707c(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  android::String8::String8((String8 *)(param_1 + 1),(String8 *)(param_2 + 1));
  FUN_0001705c(param_1 + 2,param_2 + 2);
  FUN_0001705c(param_1 + 7,param_2 + 7);
  return param_1;
}
