// 功能：通过过程链接表转发对 RSA_flags 的调用。
// 名称：RSA_flags
// 地址：0x17f38
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RSA_flags(RSA *r)

{
  int iVar1;

  iVar1 = RSA_flags(r);
  return iVar1;
}
