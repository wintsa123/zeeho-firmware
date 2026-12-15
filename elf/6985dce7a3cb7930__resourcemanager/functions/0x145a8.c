// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::String8、android::String8::setTo、FUN_00020c64，使用字符串 "[%s] [--IN_--]"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000145a8
// 地址：0x145a8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

String8 * FUN_000145a8(String8 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  android::String8::String8(param_1);
  android::String8::String8(param_1 + 4);
  android::String8::setTo((char *)param_1);
  android::String8::setTo((char *)(param_1 + 4));
  param_1[8] = SUB41(param_4,0);
  if (param_4 != 0) {
    FUN_00020c64(*(undefined4 *)param_1,"[%s] [--IN_--]",*(undefined4 *)(param_1 + 4));
  }
  return param_1;
}
