// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016d98、android::String8::~String8，读写参数对象字段，返回处理结果。
// 名称：FUN_000170c4
// 地址：0x170c4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

String8 * FUN_000170c4(String8 *param_1)

{
  FUN_00016d98(param_1 + 4);
  android::String8::~String8(param_1);
  return param_1;
}
