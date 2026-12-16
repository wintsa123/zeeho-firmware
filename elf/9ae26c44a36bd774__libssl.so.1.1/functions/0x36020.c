// 功能：实现 SSL_set_accept_state：设置、写入或发送数据；调用 FUN_0004202c、FUN_00035618、FUN_00035e84。
// 名称：SSL_set_accept_state
// 地址：0x36020
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_accept_state(SSL *s)

{
  s->in_handshake = 1;
  s->new_session = 0;
  FUN_0004202c();
  s->rwstate = *(int *)(s->type + 0x18);
  FUN_00035618(s);
  FUN_00035e84(s[2].sid_ctx + 0xc);
  FUN_00035e84(&s[2].verify_callback);
  return;
}
