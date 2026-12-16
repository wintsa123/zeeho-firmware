// 功能：调用 ASN1_item_i2d 并返回其结果。
// 名称：i2d_DISPLAYTEXT
// 地址：0x75fa8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_DISPLAYTEXT(ASN1_STRING *a,uchar **out)

{
  int iVar1;

  iVar1 = ASN1_item_i2d((ASN1_VALUE *)a,out,(ASN1_ITEM *)DISPLAYTEXT_it);
  return iVar1;
}
