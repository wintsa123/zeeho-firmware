// 功能：实现 SSL_CTX_set_psk_server_callback：设置、写入或发送数据；对传入参数执行基本运算并返回结果。
// 名称：SSL_CTX_set_psk_server_callback
// 地址：0x35da4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_psk_server_callback(SSL_CTX *ctx,psk_server_callback *psk_server_callback)

{
  ctx[1].stats.sess_connect_renegotiate = (int)psk_server_callback;
  return;
}
