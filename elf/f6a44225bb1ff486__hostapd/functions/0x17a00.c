// 功能：通过过程链接表转发对 SSL_set_session_id_context 的调用。
// 名称：SSL_set_session_id_context
// 地址：0x17a00
// 组件：hostapd
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_set_session_id_context(SSL *ssl,uchar *sid_ctx,uint sid_ctx_len)

{
  int iVar1;

  iVar1 = SSL_set_session_id_context(ssl,sid_ctx,sid_ctx_len);
  return iVar1;
}
