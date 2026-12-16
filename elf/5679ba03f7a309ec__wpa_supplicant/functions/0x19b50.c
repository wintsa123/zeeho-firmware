// 功能：通过过程链接表转发对 SSL_get_shared_ciphers 的调用。
// 名称：SSL_get_shared_ciphers
// 地址：0x19b50
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * SSL_get_shared_ciphers(SSL *s,char *buf,int len)

{
  char *pcVar1;

  pcVar1 = SSL_get_shared_ciphers(s,buf,len);
  return pcVar1;
}
