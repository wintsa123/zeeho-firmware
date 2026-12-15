// 功能：通过过程链接表转发对 X509_set_pubkey 的调用。
// 名称：X509_set_pubkey
// 地址：0x17324
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_set_pubkey(X509 *x,EVP_PKEY *pkey)

{
  int iVar1;

  iVar1 = X509_set_pubkey(x,pkey);
  return iVar1;
}
