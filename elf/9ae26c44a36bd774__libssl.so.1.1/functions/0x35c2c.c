// 功能：将调用转交给 SSL_callback_ctrl。
// 名称：SSL_set_tmp_dh_callback
// 地址：0x35c2c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_tmp_dh_callback(SSL *ssl,dh *dh)

{
  SSL_callback_ctrl(ssl,6,(_func_3517 *)dh);
  return;
}
