// 功能：调用 strcmp 比较两个字符串。
// 名称：FUN_00016b96
// 地址：0x16b96
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

uint FUN_00016b96(undefined4 *param_1,String8 *param_2,undefined4 param_3)

{
  uint uVar1;
  String8 *local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  android::String8::String8((String8 *)&local_14,param_2);
  uVar1 = strcmp((char *)*param_1,(char *)local_14);
  android::String8::~String8((String8 *)&local_14);
  return uVar1 >> 0x1f;
}
