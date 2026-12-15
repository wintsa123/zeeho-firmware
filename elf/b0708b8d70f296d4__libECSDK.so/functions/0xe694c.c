// 功能：通过过程链接表转发对 i2d_ASN1_INTEGER 的调用。
// 名称：i2d_ASN1_INTEGER
// 地址：0xe694c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_ASN1_INTEGER(ASN1_INTEGER *a,uchar **out)

{
  int iVar1;

  iVar1 = i2d_ASN1_INTEGER(a,out);
  return iVar1;
}
