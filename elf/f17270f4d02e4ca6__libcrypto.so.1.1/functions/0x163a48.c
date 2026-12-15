// 功能：返回表达式 *(int *)(param_1 + 0xc4) != 0 的值。
// 名称：X509_trusted
// 地址：0x163a48
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool X509_trusted(int param_1)

{
  return *(int *)(param_1 + 0xc4) != 0;
}
