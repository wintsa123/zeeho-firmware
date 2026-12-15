// 功能：调用 strlen 计算字符串长度。
// 名称：FUN_41e282e4
// 地址：0x41e282e4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e282e4(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  size_t sVar1;

  sVar1 = strlen(param_1);
  FUN_41e27eac(param_1,sVar1 + 1,2,param_2,param_3,param_4,param_5);
  return;
}
