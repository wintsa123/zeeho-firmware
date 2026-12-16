// 功能：实现 SSL_CTX_set_default_passwd_cb：设置、写入或发送数据；对传入参数执行基本运算并返回结果。
// 名称：SSL_CTX_set_default_passwd_cb
// 地址：0x35268
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_default_passwd_cb(SSL_CTX *ctx,undefined1 *cb)

{
  ctx->default_passwd_callback_userdata = cb;
  return;
}
