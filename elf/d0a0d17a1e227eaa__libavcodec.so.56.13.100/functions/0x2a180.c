// 功能：通过过程链接表转发对 strspn 的调用。
// 名称：strspn
// 地址：0x2a180
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strspn(char *__s,char *__accept)

{
  size_t sVar1;

  sVar1 = strspn(__s,__accept);
  return sVar1;
}
