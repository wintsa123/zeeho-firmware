// 功能：实现 EVP_CIPHER_meth_set_get_asn1_params：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。
// 名称：EVP_CIPHER_meth_set_get_asn1_params
// 地址：0x103a00
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EVP_CIPHER_meth_set_get_asn1_params(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return 1;
}
