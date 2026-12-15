// 功能：调用 strlen 计算字符串长度；调用 strcpy 复制字符串。
// 名称：FUN_00029eb0
// 地址：0x29eb0
// 组件：adbd
// 反编译器：Ghidra 12.2

char * FUN_00029eb0(char *param_1,undefined4 param_2,undefined4 param_3)

{
  size_t sVar1;
  char *__dest;

  sVar1 = strlen(param_1);
  __dest = (char *)FUN_00029df8(sVar1 + 1,param_2,param_3);
  strcpy(__dest,param_1);
  return __dest;
}
