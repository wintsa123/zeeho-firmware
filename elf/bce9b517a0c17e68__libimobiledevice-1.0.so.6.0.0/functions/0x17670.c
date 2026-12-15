// 功能：通过过程链接表转发对 SSL_set_connect_state 的调用。
// 名称：SSL_set_connect_state
// 地址：0x17670
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSL_set_connect_state(SSL *s)

{
  SSL_set_connect_state(s);
  return;
}
