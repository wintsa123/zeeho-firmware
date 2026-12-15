// 功能：调用 strlen 计算字符串长度。
// 名称：FUN_41dd9ac8
// 地址：0x41dd9ac8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dd9ac8(char *param_1)

{
  size_t sVar1;

  sVar1 = strlen(param_1);
  FUN_41dd9608(param_1,sVar1);
  return;
}
