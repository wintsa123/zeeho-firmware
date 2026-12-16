// 功能：将调用转发给外部函数 strlen，用于计算字符串长度。
// 名称：strlen
// 地址：0x11e30
// 组件：mdnsd
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;

  sVar1 = strlen(__s);
  return sVar1;
}
