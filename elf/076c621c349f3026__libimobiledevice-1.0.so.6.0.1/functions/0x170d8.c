// 功能：通过过程链接表转发对 SSL_new 的调用。
// 名称：SSL_new
// 地址：0x170d8
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SSL * SSL_new(SSL_CTX *ctx)

{
  SSL *pSVar1;

  pSVar1 = SSL_new(ctx);
  return pSVar1;
}
