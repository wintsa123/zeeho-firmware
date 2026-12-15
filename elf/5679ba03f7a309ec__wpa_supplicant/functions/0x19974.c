// 功能：通过过程链接表转发对 SSL_set_session_ticket_ext 的调用。
// 名称：SSL_set_session_ticket_ext
// 地址：0x19974
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_set_session_ticket_ext(SSL *s,void *ext_data,int ext_len)

{
  int iVar1;

  iVar1 = SSL_set_session_ticket_ext(s,ext_data,ext_len);
  return iVar1;
}
