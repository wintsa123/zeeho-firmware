// 功能：通过过程链接表转发对 d2i_ASN1_SEQUENCE_ANY 的调用。
// 名称：d2i_ASN1_SEQUENCE_ANY
// 地址：0xdeae8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_SEQUENCE_ANY * d2i_ASN1_SEQUENCE_ANY(ASN1_SEQUENCE_ANY **a,uchar **in,long len)

{
  ASN1_SEQUENCE_ANY *pAVar1;

  pAVar1 = d2i_ASN1_SEQUENCE_ANY(a,in,len);
  return pAVar1;
}
