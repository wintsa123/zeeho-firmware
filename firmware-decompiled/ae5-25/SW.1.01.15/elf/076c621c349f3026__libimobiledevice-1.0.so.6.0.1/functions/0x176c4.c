// 功能：通过过程链接表转发对 SSL_pending 的调用。
// 名称：SSL_pending
// 地址：0x176c4
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_pending(SSL *s)

{
  int iVar1;

  iVar1 = SSL_pending(s);
  return iVar1;
}
