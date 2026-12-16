// 功能：通过过程链接表转发对 EVP_MD_type 的调用。
// 名称：EVP_MD_type
// 地址：0x20b40
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_MD_type(EVP_MD *md)

{
  int iVar1;

  iVar1 = EVP_MD_type(md);
  return iVar1;
}
