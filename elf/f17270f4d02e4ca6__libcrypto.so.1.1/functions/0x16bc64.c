// 功能：实现 CRL_DIST_POINTS_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：CRL_DIST_POINTS_new
// 地址：0x16bc64
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CRL_DIST_POINTS * CRL_DIST_POINTS_new(void)

{
  ASN1_VALUE *pAVar1;

  pAVar1 = ASN1_item_new((ASN1_ITEM *)CRL_DIST_POINTS_it);
  return (CRL_DIST_POINTS *)pAVar1;
}
