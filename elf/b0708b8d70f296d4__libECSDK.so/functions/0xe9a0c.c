// 功能：通过过程链接表转发对 ASN1_TIME_adj 的调用。
// 名称：ASN1_TIME_adj
// 地址：0xe9a0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_TIME * ASN1_TIME_adj(ASN1_TIME *s,time_t t,int offset_day,long offset_sec)

{
  ASN1_TIME *pAVar1;

  pAVar1 = ASN1_TIME_adj(s,t,offset_day,offset_sec);
  return pAVar1;
}
