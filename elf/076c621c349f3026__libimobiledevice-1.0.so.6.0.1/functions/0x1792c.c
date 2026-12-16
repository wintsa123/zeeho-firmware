// 功能：通过过程链接表转发对 SSL_get_error 的调用。
// 名称：SSL_get_error
// 地址：0x1792c
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_get_error(SSL *s,int ret_code)

{
  int iVar1;

  iVar1 = SSL_get_error(s,ret_code);
  return iVar1;
}
