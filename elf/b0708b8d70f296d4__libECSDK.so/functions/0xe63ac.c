// 功能：通过过程链接表转发对 d2i_ASN1_TYPE 的调用。
// 名称：d2i_ASN1_TYPE
// 地址：0xe63ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_TYPE * d2i_ASN1_TYPE(ASN1_TYPE **a,uchar **in,long len)

{
  ASN1_TYPE *pAVar1;

  pAVar1 = d2i_ASN1_TYPE(a,in,len);
  return pAVar1;
}
