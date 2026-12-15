// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000141ac、android::String8::~String8，读写参数对象字段，返回处理结果。
// 名称：FUN_00016d98
// 地址：0x16d98
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int FUN_00016d98(int param_1)

{
  FUN_000141ac(param_1 + 0x1c);
  FUN_000141ac(param_1 + 8);
  android::String8::~String8((String8 *)(param_1 + 4));
  return param_1;
}
