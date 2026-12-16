// 功能：返回表达式 *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x108) 的值。
// 名称：SSL_CTX_get0_security_ex_data
// 地址：0x36654
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CTX_get0_security_ex_data(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x108);
}
