// 功能：实现 SSL_CTX_set_default_passwd_cb_userdata：设置、写入或发送数据；对传入参数执行基本运算并返回结果。
// 名称：SSL_CTX_set_default_passwd_cb_userdata
// 地址：0x3526c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_default_passwd_cb_userdata(SSL_CTX *ctx,void *u)

{
  ctx->client_cert_cb = u;
  return;
}
