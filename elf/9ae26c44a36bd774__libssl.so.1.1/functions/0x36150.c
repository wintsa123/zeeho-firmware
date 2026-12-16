// 功能：实现 SSL_set_connect_state：初始化、分配或创建对象并建立所需关联；调用 FUN_0004202c、FUN_00035618、FUN_00035e84。
// 名称：SSL_set_connect_state
// 地址：0x36150
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_connect_state(SSL *s)

{
  s->in_handshake = 0;
  s->new_session = 0;
  FUN_0004202c();
  s->rwstate = *(int *)(s->type + 0x1c);
  FUN_00035618(s);
  FUN_00035e84(s[2].sid_ctx + 0xc);
  FUN_00035e84(&s[2].verify_callback);
  return;
}
