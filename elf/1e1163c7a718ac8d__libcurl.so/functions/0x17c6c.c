// 功能：通过过程链接表转发对 SSL_get_verify_result 的调用。
// 名称：SSL_get_verify_result
// 地址：0x17c6c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long SSL_get_verify_result(SSL *ssl)

{
  long lVar1;

  lVar1 = SSL_get_verify_result(ssl);
  return lVar1;
}
