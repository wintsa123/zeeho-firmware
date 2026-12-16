// 功能：实现 GENERAL_NAMES_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：GENERAL_NAMES_new
// 地址：0x16c1bc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GENERAL_NAMES * GENERAL_NAMES_new(void)

{
  ASN1_VALUE *pAVar1;

  pAVar1 = ASN1_item_new((ASN1_ITEM *)GENERAL_NAMES_it);
  return (GENERAL_NAMES *)pAVar1;
}
