// 功能：通过过程链接表转发对 X509_gmtime_adj 的调用。
// 名称：X509_gmtime_adj
// 地址：0xddb9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_TIME * X509_gmtime_adj(ASN1_TIME *s,long adj)

{
  ASN1_TIME *pAVar1;

  pAVar1 = X509_gmtime_adj(s,adj);
  return pAVar1;
}
