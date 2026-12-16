// 功能：实现 mbedtls_ssl_conf_max_version：处理相关业务逻辑；读写参数对象字段。
// 名称：mbedtls_ssl_conf_max_version
// 地址：0x27292
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_conf_max_version(int param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + 0x74) = param_2;
  *(undefined1 *)(param_1 + 0x75) = param_3;
  return;
}
