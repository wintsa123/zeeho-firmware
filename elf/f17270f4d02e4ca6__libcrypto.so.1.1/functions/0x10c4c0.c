// 功能：读取并返回 param_1 偏移 0xc 处的字段。
// 名称：EVP_MD_CTX_md_data
// 地址：0x10c4c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EVP_MD_CTX_md_data(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}
