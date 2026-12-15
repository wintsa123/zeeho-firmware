// 功能：读取并返回 param_1 偏移 0x24 处的字段。
// 名称：EVP_MD_meth_get_input_blocksize
// 地址：0x10c48c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EVP_MD_meth_get_input_blocksize(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}
