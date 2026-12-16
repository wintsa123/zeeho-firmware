// 功能：通过过程链接表转发对 direct_strlen 的调用。
// 名称：direct_strlen
// 地址：0x15ae0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t direct_strlen(char *__s)

{
  size_t sVar1;

  sVar1 = direct_strlen(__s);
  return sVar1;
}
