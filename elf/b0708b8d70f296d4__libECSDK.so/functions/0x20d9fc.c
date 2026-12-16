// 功能：调用 ASN1_item_i2d 并返回其结果。
// 名称：i2d_ASN1_TIME
// 地址：0x20d9fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_ASN1_TIME(ASN1_TIME *a,uchar **out)

{
  int iVar1;

  iVar1 = ASN1_item_i2d((ASN1_VALUE *)a,out,*(ASN1_ITEM **)(_FUN_0020da08 + 0x20da04 + FUN_0020da08)
                       );
  return iVar1;
}
