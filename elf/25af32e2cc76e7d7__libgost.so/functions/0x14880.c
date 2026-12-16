// 功能：通过过程链接表转发对 X509_PUBKEY_set 的调用。
// 名称：X509_PUBKEY_set
// 地址：0x14880
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_PUBKEY_set(X509_PUBKEY **x,EVP_PKEY *pkey)

{
  int iVar1;

  iVar1 = X509_PUBKEY_set(x,pkey);
  return iVar1;
}
