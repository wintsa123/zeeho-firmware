// 功能：通过过程链接表转发对 X509_time_adj 的调用。
// 名称：X509_time_adj
// 地址：0xe2678
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_TIME * X509_time_adj(ASN1_TIME *s,long adj,time_t *t)

{
  ASN1_TIME *pAVar1;

  pAVar1 = X509_time_adj(s,adj,t);
  return pAVar1;
}
