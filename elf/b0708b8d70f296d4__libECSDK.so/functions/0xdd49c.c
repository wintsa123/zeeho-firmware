// 功能：通过过程链接表转发对 i2d_ASN1_TYPE 的调用。
// 名称：i2d_ASN1_TYPE
// 地址：0xdd49c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_ASN1_TYPE(ASN1_TYPE *a,uchar **out)

{
  int iVar1;

  iVar1 = i2d_ASN1_TYPE(a,out);
  return iVar1;
}
