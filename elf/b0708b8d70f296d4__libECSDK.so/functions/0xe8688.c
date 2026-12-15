// 功能：通过过程链接表转发对 i2d_ASN1_SET_ANY 的调用。
// 名称：i2d_ASN1_SET_ANY
// 地址：0xe8688
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_ASN1_SET_ANY(ASN1_SEQUENCE_ANY *a,uchar **out)

{
  int iVar1;

  iVar1 = i2d_ASN1_SET_ANY(a,out);
  return iVar1;
}
