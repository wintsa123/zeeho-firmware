// 功能：调用 strlen 计算字符串长度。
// 名称：argz_add
// 地址：0x41dcc480
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void argz_add(undefined4 param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;

  sVar1 = strlen(param_3);
  argz_append(param_1,param_2,param_3,sVar1 + 1);
  return;
}
