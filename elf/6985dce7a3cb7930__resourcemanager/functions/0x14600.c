// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020c64、android::String8::~String8，使用字符串 "[%s] [--OUT--]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014600
// 地址：0x14600
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

String8 * FUN_00014600(String8 *param_1)

{
  if (param_1[8] != (String8)0x0) {
    FUN_00020c64(*(undefined4 *)param_1,"[%s] [--OUT--]",*(undefined4 *)(param_1 + 4));
  }
  android::String8::~String8(param_1 + 4);
  android::String8::~String8(param_1);
  return param_1;
}
