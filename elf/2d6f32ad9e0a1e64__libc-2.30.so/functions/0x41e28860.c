// 功能：调用 strlen 计算字符串长度。
// 名称：FUN_41e28860
// 地址：0x41e28860
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e28860(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  size_t sVar1;

  sVar1 = strlen(param_1);
  FUN_41e28348(param_1,sVar1 + 1,4,param_2,param_3,param_4,param_5,param_6);
  return;
}
