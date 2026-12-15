// 功能：通过过程链接表转发对 SSL_set_session 的调用。
// 名称：SSL_set_session
// 地址：0x17838
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_set_session(SSL *to,SSL_SESSION *session)

{
  int iVar1;

  iVar1 = SSL_set_session(to,session);
  return iVar1;
}
