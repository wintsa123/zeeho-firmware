// 功能：通过过程链接表转发对 SSL_CTX_new 的调用。
// 名称：SSL_CTX_new
// 地址：0x17640
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SSL_CTX * SSL_CTX_new(SSL_METHOD *meth)

{
  SSL_CTX *pSVar1;

  pSVar1 = SSL_CTX_new(meth);
  return pSVar1;
}
