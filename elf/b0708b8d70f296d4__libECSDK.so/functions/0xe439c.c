// 功能：通过过程链接表转发对 ASN1_item_ndef_i2d 的调用。
// 名称：ASN1_item_ndef_i2d
// 地址：0xe439c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_item_ndef_i2d(ASN1_VALUE *val,uchar **out,ASN1_ITEM *it)

{
  int iVar1;

  iVar1 = ASN1_item_ndef_i2d(val,out,it);
  return iVar1;
}
