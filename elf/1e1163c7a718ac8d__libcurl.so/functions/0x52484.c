// 功能：将调用转发给外部函数 SSL_SESSION_free。
// 名称：SSL_SESSION_free
// 地址：0x52484
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSL_SESSION_free(SSL_SESSION *ses)

{
  SSL_SESSION_free(ses);
  return;
}
