// 功能：返回表达式 (*(uint *)(param_1 + 0x1c) & 0x7f) >> 6 的值。
// 名称：SSL_CIPHER_is_aead
// 地址：0x31620
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

uint SSL_CIPHER_is_aead(int param_1)

{
  return (*(uint *)(param_1 + 0x1c) & 0x7f) >> 6;
}
