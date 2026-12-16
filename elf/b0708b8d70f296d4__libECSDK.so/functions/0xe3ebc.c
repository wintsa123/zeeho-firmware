// 功能：通过过程链接表转发对 ASN1_item_ex_i2d 的调用。
// 名称：ASN1_item_ex_i2d
// 地址：0xe3ebc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_item_ex_i2d(ASN1_VALUE **pval,uchar **out,ASN1_ITEM *it,int tag,int aclass)

{
  int iVar1;

  iVar1 = ASN1_item_ex_i2d(pval,out,it,tag,aclass);
  return iVar1;
}
