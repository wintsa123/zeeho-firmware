// 功能：将调用转交给 mbedtls_ssl_send_alert_message。
// 名称：mbedtls_ssl_send_fatal_handshake_failure
// 地址：0x29594
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_send_fatal_handshake_failure(undefined4 param_1)

{
  mbedtls_ssl_send_alert_message(param_1,2,0x28);
  return;
}
