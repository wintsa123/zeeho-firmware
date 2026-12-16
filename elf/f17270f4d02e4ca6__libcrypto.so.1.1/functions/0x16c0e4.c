// 功能：实现 OTHERNAME_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：OTHERNAME_new
// 地址：0x16c0e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OTHERNAME * OTHERNAME_new(void)

{
  OTHERNAME *pOVar1;

  pOVar1 = (OTHERNAME *)ASN1_item_new((ASN1_ITEM *)OTHERNAME_it);
  return pOVar1;
}
