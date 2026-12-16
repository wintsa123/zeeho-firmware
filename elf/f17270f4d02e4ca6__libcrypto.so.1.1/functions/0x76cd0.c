// 功能：实现 NETSCAPE_SPKAC_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：NETSCAPE_SPKAC_new
// 地址：0x76cd0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NETSCAPE_SPKAC * NETSCAPE_SPKAC_new(void)

{
  NETSCAPE_SPKAC *pNVar1;

  pNVar1 = (NETSCAPE_SPKAC *)ASN1_item_new((ASN1_ITEM *)NETSCAPE_SPKAC_it);
  return pNVar1;
}
