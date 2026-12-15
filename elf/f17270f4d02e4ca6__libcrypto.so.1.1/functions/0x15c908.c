// 功能：返回表达式 param_1 + 0x14 的值。
// 名称：X509_get0_tbs_sigalg
// 地址：0x15c908
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_get0_tbs_sigalg(int param_1)

{
  return param_1 + 0x14;
}
