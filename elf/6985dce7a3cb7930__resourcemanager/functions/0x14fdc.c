// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::append、FUN_00018214，读写参数对象字段。
// 名称：FUN_00014fdc
// 地址：0x14fdc
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00014fdc(int param_1,undefined4 param_2,char *param_3)

{
  android::String8::append(param_3);
  FUN_00018214(*(undefined4 *)(param_1 + 0x14),param_2,param_3);
  android::String8::append(param_3);
  return;
}
