// 功能：通过过程链接表转发对 SSL_CTX_set_timeout 的调用。
// 名称：SSL_CTX_set_timeout
// 地址：0x19f38
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long SSL_CTX_set_timeout(SSL_CTX *ctx,long t)

{
  long lVar1;

  lVar1 = SSL_CTX_set_timeout(ctx,t);
  return lVar1;
}
