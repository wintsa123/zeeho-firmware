// 功能：通过过程链接表转发对 SSL_CTX_use_PrivateKey 的调用。
// 名称：SSL_CTX_use_PrivateKey
// 地址：0x19c38
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_CTX_use_PrivateKey(SSL_CTX *ctx,EVP_PKEY *pkey)

{
  int iVar1;

  iVar1 = SSL_CTX_use_PrivateKey(ctx,pkey);
  return iVar1;
}
