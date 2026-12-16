// 功能：实现 EVP_CIPHER_meth_set_impl_ctx_size：检查条件或比较数据并返回判断结果；读写参数对象字段，返回处理结果。
// 名称：EVP_CIPHER_meth_set_impl_ctx_size
// 地址：0x1039d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EVP_CIPHER_meth_set_impl_ctx_size(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return 1;
}
