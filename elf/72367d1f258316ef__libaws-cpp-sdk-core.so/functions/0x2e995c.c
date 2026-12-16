// 功能：通过过程链接表转发对 ASN1_GENERALIZEDTIME_set 的调用。
// 名称：ASN1_GENERALIZEDTIME_set
// 地址：0x2e995c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_GENERALIZEDTIME * ASN1_GENERALIZEDTIME_set(ASN1_GENERALIZEDTIME *s,time_t t)

{
  ASN1_GENERALIZEDTIME *pAVar1;

  pAVar1 = ASN1_GENERALIZEDTIME_set(s,t);
  return pAVar1;
}
