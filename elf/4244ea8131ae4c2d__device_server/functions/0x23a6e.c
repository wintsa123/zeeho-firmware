// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::String8、android::String8::append，返回处理结果。
// 名称：FUN_00023a6e
// 地址：0x23a6e
// 组件：device_server
// 反编译器：Ghidra 12.2

String8 * FUN_00023a6e(String8 *param_1,String8 *param_2)

{
  android::String8::String8(param_1,param_2);
  android::String8::append(param_1);
  return param_1;
}
