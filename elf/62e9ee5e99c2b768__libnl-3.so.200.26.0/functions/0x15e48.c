// 功能：通过过程链接表转发对 getprotobynumber 的调用。
// 名称：getprotobynumber
// 地址：0x15e48
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

protoent * getprotobynumber(int __proto)

{
  protoent *ppVar1;

  ppVar1 = getprotobynumber(__proto);
  return ppVar1;
}
