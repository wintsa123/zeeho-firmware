// 功能：通过过程链接表转发对 d2i_ASN1_INTEGER 的调用。
// 名称：d2i_ASN1_INTEGER
// 地址：0xe3ed4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_INTEGER * d2i_ASN1_INTEGER(ASN1_INTEGER **a,uchar **in,long len)

{
  ASN1_INTEGER *pAVar1;

  pAVar1 = d2i_ASN1_INTEGER(a,in,len);
  return pAVar1;
}
