// 功能：通过过程链接表转发对 c2i_ASN1_INTEGER 的调用。
// 名称：c2i_ASN1_INTEGER
// 地址：0xe5dc8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_INTEGER * c2i_ASN1_INTEGER(ASN1_INTEGER **a,uchar **pp,long length)

{
  ASN1_INTEGER *pAVar1;

  pAVar1 = c2i_ASN1_INTEGER(a,pp,length);
  return pAVar1;
}
