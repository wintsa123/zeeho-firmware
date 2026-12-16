// 功能：通过过程链接表转发对 ASN1_item_i2d 的调用。
// 名称：ASN1_item_i2d
// 地址：0x21740
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ASN1_item_i2d(ASN1_VALUE *val,uchar **out,ASN1_ITEM *it)

{
  int iVar1;

  iVar1 = ASN1_item_i2d(val,out,it);
  return iVar1;
}
