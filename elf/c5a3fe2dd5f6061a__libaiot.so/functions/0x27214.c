// 功能：实现 mbedtls_ssl_conf_psk_cb：处理相关业务逻辑；读写参数对象字段。
// 名称：mbedtls_ssl_conf_psk_cb
// 地址：0x27214
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_conf_psk_cb(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  *(undefined4 *)(param_1 + 0x40) = param_3;
  return;
}
