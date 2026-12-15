// 功能：通过过程链接表转发对 SSL_get_privatekey 的调用。
// 名称：SSL_get_privatekey
// 地址：0x17304
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

evp_pkey_st * SSL_get_privatekey(SSL *ssl)

{
  evp_pkey_st *peVar1;

  peVar1 = SSL_get_privatekey(ssl);
  return peVar1;
}
