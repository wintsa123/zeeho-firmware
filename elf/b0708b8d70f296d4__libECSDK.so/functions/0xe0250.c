// 功能：通过过程链接表转发对 d2i_ASN1_OCTET_STRING 的调用。
// 名称：d2i_ASN1_OCTET_STRING
// 地址：0xe0250
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_OCTET_STRING * d2i_ASN1_OCTET_STRING(ASN1_OCTET_STRING **a,uchar **in,long len)

{
  ASN1_OCTET_STRING *pAVar1;

  pAVar1 = d2i_ASN1_OCTET_STRING(a,in,len);
  return pAVar1;
}
