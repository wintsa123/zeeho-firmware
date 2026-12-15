// 功能：通过过程链接表转发对 EVP_PKEY_set1_DH 的调用。
// 名称：EVP_PKEY_set1_DH
// 地址：0x214ec
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_set1_DH(EVP_PKEY *pkey,dh_st *key)

{
  int iVar1;

  iVar1 = EVP_PKEY_set1_DH(pkey,key);
  return iVar1;
}
