// 功能：实现 mbedtls_ssl_conf_handshake_timeout：执行同步、等待或加解锁操作；读写参数对象字段。
// 名称：mbedtls_ssl_conf_handshake_timeout
// 地址：0x2708a
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_conf_handshake_timeout(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x6c) = param_2;
  *(undefined4 *)(param_1 + 0x70) = param_3;
  return;
}
