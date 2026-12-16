// 功能：返回表达式 *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x100) 的值。
// 名称：SSL_CTX_get_security_callback
// 地址：0x3663c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CTX_get_security_callback(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x100);
}
