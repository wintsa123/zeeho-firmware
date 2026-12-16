// 功能：通过过程链接表转发对 EVP_PKEY_size 的调用。
// 名称：EVP_PKEY_size
// 地址：0x2163c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_size(EVP_PKEY *pkey)

{
  int iVar1;

  iVar1 = EVP_PKEY_size(pkey);
  return iVar1;
}
