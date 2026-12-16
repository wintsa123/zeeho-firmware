// 功能：实现 SXNETID_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：SXNETID_new
// 地址：0x16f778
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SXNETID * SXNETID_new(void)

{
  SXNETID *pSVar1;

  pSVar1 = (SXNETID *)ASN1_item_new((ASN1_ITEM *)SXNETID_it);
  return pSVar1;
}
