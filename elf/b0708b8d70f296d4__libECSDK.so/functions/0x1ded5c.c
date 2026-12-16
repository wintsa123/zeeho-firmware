// 功能：实现 ASN1_VISIBLESTRING_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：ASN1_VISIBLESTRING_new
// 地址：0x1ded5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_VISIBLESTRING * ASN1_VISIBLESTRING_new(void)

{
  ASN1_VISIBLESTRING *pAVar1;

  pAVar1 = (ASN1_VISIBLESTRING *)ASN1_item_new((ASN1_ITEM *)ASN1_VISIBLESTRING_it);
  return pAVar1;
}
