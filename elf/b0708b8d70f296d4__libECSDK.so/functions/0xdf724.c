// 功能：通过过程链接表转发对 ASN1_GENERALIZEDTIME_adj 的调用。
// 名称：ASN1_GENERALIZEDTIME_adj
// 地址：0xdf724
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_GENERALIZEDTIME *
ASN1_GENERALIZEDTIME_adj(ASN1_GENERALIZEDTIME *s,time_t t,int offset_day,long offset_sec)

{
  ASN1_GENERALIZEDTIME *pAVar1;

  pAVar1 = ASN1_GENERALIZEDTIME_adj(s,t,offset_day,offset_sec);
  return pAVar1;
}
