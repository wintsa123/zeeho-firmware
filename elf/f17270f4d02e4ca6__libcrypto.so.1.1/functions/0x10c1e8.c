// 功能：将 param_2 写入 param_1 偏移 0x50 处的字段。
// 名称：EVP_CIPHER_CTX_set_num
// 地址：0x10c1e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_CIPHER_CTX_set_num(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x50) = param_2;
  return;
}
