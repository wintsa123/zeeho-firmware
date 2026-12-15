// 功能：通过过程链接表转发对 SSL_CTX_sess_set_new_cb 的调用。
// 名称：SSL_CTX_sess_set_new_cb
// 地址：0x17264
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSL_CTX_sess_set_new_cb(SSL_CTX *ctx,new_session_cb *new_session_cb)

{
  SSL_CTX_sess_set_new_cb(ctx,new_session_cb);
  return;
}
