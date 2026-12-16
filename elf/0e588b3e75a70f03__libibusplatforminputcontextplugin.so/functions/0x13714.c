// 功能：通过过程链接表转发对 strlen 的调用。
// 名称：strlen
// 地址：0x13714
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;

  sVar1 = strlen(__s);
  return sVar1;
}
