// 功能：通过过程链接表转发对 asn1_GetSequence 的调用。
// 名称：asn1_GetSequence
// 地址：0xe8664
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int asn1_GetSequence(ASN1_const_CTX *c,long *length)

{
  int iVar1;

  iVar1 = asn1_GetSequence(c,length);
  return iVar1;
}
