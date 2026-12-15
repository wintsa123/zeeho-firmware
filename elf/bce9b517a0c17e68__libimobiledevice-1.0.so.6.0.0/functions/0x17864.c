// 功能：通过过程链接表转发对 SSL_CTX_use_RSAPrivateKey 的调用。
// 名称：SSL_CTX_use_RSAPrivateKey
// 地址：0x17864
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_CTX_use_RSAPrivateKey(SSL_CTX *ctx,RSA *rsa)

{
  int iVar1;

  iVar1 = SSL_CTX_use_RSAPrivateKey(ctx,rsa);
  return iVar1;
}
