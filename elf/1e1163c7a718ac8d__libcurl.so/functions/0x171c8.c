// 功能：通过过程链接表转发对 SSL_CTX_set_default_passwd_cb_userdata 的调用。
// 名称：SSL_CTX_set_default_passwd_cb_userdata
// 地址：0x171c8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSL_CTX_set_default_passwd_cb_userdata(SSL_CTX *ctx,void *u)

{
  SSL_CTX_set_default_passwd_cb_userdata(ctx,u);
  return;
}
