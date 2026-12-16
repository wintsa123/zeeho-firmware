// 功能：实现 mbedtls_ssl_conf_dbg：处理相关业务逻辑；读写参数对象字段。
// 名称：mbedtls_ssl_conf_dbg
// 地址：0x270aa
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_conf_dbg(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  return;
}
