// 功能：通过过程链接表转发对 SSL_set_session_secret_cb 的调用。
// 名称：SSL_set_session_secret_cb
// 地址：0x19bfc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_set_session_secret_cb(SSL *s,tls_session_secret_cb_fn tls_session_secret_cb,void *arg)

{
  int iVar1;

  iVar1 = SSL_set_session_secret_cb(s,tls_session_secret_cb,arg);
  return iVar1;
}
