// 功能：通过过程链接表转发对 c2i_ASN1_OBJECT 的调用。
// 名称：c2i_ASN1_OBJECT
// 地址：0xe3f38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_OBJECT * c2i_ASN1_OBJECT(ASN1_OBJECT **a,uchar **pp,long length)

{
  ASN1_OBJECT *pAVar1;

  pAVar1 = c2i_ASN1_OBJECT(a,pp,length);
  return pAVar1;
}
