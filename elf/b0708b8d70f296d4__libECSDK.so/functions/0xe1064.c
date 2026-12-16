// 功能：通过过程链接表转发对 ASN1_INTEGER_set 的调用。
// 名称：ASN1_INTEGER_set
// 地址：0xe1064
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_INTEGER_set(ASN1_INTEGER *a,long v)

{
  int iVar1;

  iVar1 = ASN1_INTEGER_set(a,v);
  return iVar1;
}
