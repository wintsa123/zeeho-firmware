// 功能：通过过程链接表转发对 SSL_CIPHER_get_name 的调用。
// 名称：SSL_CIPHER_get_name
// 地址：0x17184
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * SSL_CIPHER_get_name(SSL_CIPHER *c)

{
  char *pcVar1;

  pcVar1 = SSL_CIPHER_get_name(c);
  return pcVar1;
}
