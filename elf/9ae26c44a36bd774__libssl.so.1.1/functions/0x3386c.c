// 功能：将调用转交给 FUN_0002df6c。
// 名称：SSL_certs_clear
// 地址：0x3386c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_certs_clear(int param_1)

{
  FUN_0002df6c(*(undefined4 *)(param_1 + 0x404));
  return;
}
