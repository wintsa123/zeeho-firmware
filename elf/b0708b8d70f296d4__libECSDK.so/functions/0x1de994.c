// 功能：实现 ASN1_ENUMERATED_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：ASN1_ENUMERATED_new
// 地址：0x1de994
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_ENUMERATED * ASN1_ENUMERATED_new(void)

{
  ASN1_ENUMERATED *pAVar1;

  pAVar1 = (ASN1_ENUMERATED *)ASN1_item_new((ASN1_ITEM *)ASN1_ENUMERATED_it);
  return pAVar1;
}
