// 功能：通过过程链接表转发对 SSL_CTX_use_certificate 的调用。
// 名称：SSL_CTX_use_certificate
// 地址：0x16d2c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_CTX_use_certificate(SSL_CTX *ctx,X509 *x)

{
  int iVar1;

  iVar1 = SSL_CTX_use_certificate(ctx,x);
  return iVar1;
}
