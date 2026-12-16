// 功能：返回表达式 param_1 + 0x94 的值。
// 名称：SSL_get0_dane
// 地址：0x33354
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_get0_dane(int param_1)

{
  return param_1 + 0x94;
}
