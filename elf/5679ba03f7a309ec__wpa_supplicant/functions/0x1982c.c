// 功能：通过过程链接表转发对 SSL_CTX_check_private_key 的调用。
// 名称：SSL_CTX_check_private_key
// 地址：0x1982c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_CTX_check_private_key(SSL_CTX *ctx)

{
  int iVar1;

  iVar1 = SSL_CTX_check_private_key(ctx);
  return iVar1;
}
