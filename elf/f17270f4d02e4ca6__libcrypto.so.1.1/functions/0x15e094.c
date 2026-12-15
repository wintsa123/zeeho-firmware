// 功能：调用 X509_cmp_time 并返回其结果。
// 名称：X509_cmp_current_time
// 地址：0x15e094
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_cmp_current_time(ASN1_TIME *s)

{
  int iVar1;

  iVar1 = X509_cmp_time(s,(time_t *)0x0);
  return iVar1;
}
