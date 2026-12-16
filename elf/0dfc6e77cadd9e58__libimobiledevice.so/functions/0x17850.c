// 功能：通过过程链接表转发对 SSL_CTX_free 的调用。
// 名称：SSL_CTX_free
// 地址：0x17850
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSL_CTX_free(SSL_CTX *param_1)

{
  SSL_CTX_free(param_1);
  return;
}
