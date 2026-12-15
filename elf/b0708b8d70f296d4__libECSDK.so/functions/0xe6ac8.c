// 功能：通过过程链接表转发对 i2a_ASN1_INTEGER 的调用。
// 名称：i2a_ASN1_INTEGER
// 地址：0xe6ac8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2a_ASN1_INTEGER(BIO *bp,ASN1_INTEGER *a)

{
  int iVar1;

  iVar1 = i2a_ASN1_INTEGER(bp,a);
  return iVar1;
}
