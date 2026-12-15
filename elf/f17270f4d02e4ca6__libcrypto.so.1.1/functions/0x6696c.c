// 功能：调用 ASN1_GENERALIZEDTIME_adj 并返回其结果。
// 名称：ASN1_GENERALIZEDTIME_set
// 地址：0x6696c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_GENERALIZEDTIME * ASN1_GENERALIZEDTIME_set(ASN1_GENERALIZEDTIME *s,time_t t)

{
  ASN1_GENERALIZEDTIME *pAVar1;

  pAVar1 = ASN1_GENERALIZEDTIME_adj(s,t,0,0);
  return pAVar1;
}
