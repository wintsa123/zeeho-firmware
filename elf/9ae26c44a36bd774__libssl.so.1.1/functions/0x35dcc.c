// 功能：将调用转交给 SSL_CTX_callback_ctrl。
// 名称：SSL_CTX_set_msg_callback
// 地址：0x35dcc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_msg_callback(SSL_CTX *ctx,cb *cb)

{
  SSL_CTX_callback_ctrl(ctx,0xf,(_func_3520 *)cb);
  return;
}
