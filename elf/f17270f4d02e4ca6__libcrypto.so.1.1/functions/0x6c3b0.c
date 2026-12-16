// 功能：实现 EVP_PKEY_asn1_set_item：设置、写入或发送数据；读写参数对象字段。
// 名称：EVP_PKEY_asn1_set_item
// 地址：0x6c3b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_asn1_set_item(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x68) = param_2;
  *(undefined4 *)(param_1 + 0x6c) = param_3;
  return;
}
