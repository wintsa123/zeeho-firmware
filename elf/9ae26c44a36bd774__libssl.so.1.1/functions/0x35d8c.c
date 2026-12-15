// 功能：实现 SSL_set_psk_client_callback：设置、写入或发送数据；对传入参数执行基本运算并返回结果。
// 名称：SSL_set_psk_client_callback
// 地址：0x35d8c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_psk_client_callback(SSL *ssl,psk_client_callback *psk_client_callback)

{
  ssl[2].tlsext_hb_seq = (uint)psk_client_callback;
  return;
}
