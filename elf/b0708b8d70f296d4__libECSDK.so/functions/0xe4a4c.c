// 功能：通过过程链接表转发对 d2i_ASN1_BIT_STRING 的调用。
// 名称：d2i_ASN1_BIT_STRING
// 地址：0xe4a4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_BIT_STRING * d2i_ASN1_BIT_STRING(ASN1_BIT_STRING **a,uchar **in,long len)

{
  ASN1_BIT_STRING *pAVar1;

  pAVar1 = d2i_ASN1_BIT_STRING(a,in,len);
  return pAVar1;
}
