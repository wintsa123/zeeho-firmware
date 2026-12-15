// 功能：调用 strlen 计算字符串长度。
// 名称：FUN_41e294ac
// 地址：0x41e294ac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e294ac(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  size_t sVar1;

  sVar1 = strlen(param_1);
  FUN_41e28f18(param_1,sVar1,param_2,0x10,param_3,param_4,param_5,param_6);
  return;
}
