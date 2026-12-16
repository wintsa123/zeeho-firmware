// 功能：实现 mbedtls_rsa_set_padding：设置、写入或发送数据；读写参数对象字段。
// 名称：mbedtls_rsa_set_padding
// 地址：0x21940
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_rsa_set_padding(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xa4) = param_2;
  *(undefined4 *)(param_1 + 0xa8) = param_3;
  return;
}
