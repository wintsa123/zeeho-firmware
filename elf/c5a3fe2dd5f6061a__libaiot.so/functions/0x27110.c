// 功能：实现 mbedtls_ssl_set_hs_authmode：设置、写入或发送数据；读写参数对象字段。
// 名称：mbedtls_ssl_set_hs_authmode
// 地址：0x27110
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_set_hs_authmode(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x14) = param_2;
  return;
}
