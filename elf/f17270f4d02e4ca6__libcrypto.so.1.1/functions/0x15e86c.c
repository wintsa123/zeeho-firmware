// 功能：调用 X509_time_adj 并返回其结果。
// 名称：X509_gmtime_adj
// 地址：0x15e86c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_TIME * X509_gmtime_adj(ASN1_TIME *s,long adj)

{
  ASN1_TIME *pAVar1;

  pAVar1 = X509_time_adj(s,adj,(time_t *)0x0);
  return pAVar1;
}
