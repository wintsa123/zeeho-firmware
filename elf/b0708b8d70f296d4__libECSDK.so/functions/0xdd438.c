// 功能：通过过程链接表转发对 i2a_ASN1_STRING 的调用。
// 名称：i2a_ASN1_STRING
// 地址：0xdd438
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2a_ASN1_STRING(BIO *bp,ASN1_STRING *a,int type)

{
  int iVar1;

  iVar1 = i2a_ASN1_STRING(bp,a,type);
  return iVar1;
}
