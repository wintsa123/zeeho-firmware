// 功能：通过过程链接表转发对 SSL_state_string_long 的调用。
// 名称：SSL_state_string_long
// 地址：0x1908c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * SSL_state_string_long(SSL *s)

{
  char *pcVar1;

  pcVar1 = SSL_state_string_long(s);
  return pcVar1;
}
