// 功能：通过过程链接表转发对 SSL_shutdown 的调用。
// 名称：SSL_shutdown
// 地址：0x175f0
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_shutdown(SSL *s)

{
  int iVar1;

  iVar1 = SSL_shutdown(s);
  return iVar1;
}
