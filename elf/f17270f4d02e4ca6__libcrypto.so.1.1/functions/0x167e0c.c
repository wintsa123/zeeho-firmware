// 功能：实现 AUTHORITY_KEYID_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：AUTHORITY_KEYID_new
// 地址：0x167e0c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AUTHORITY_KEYID * AUTHORITY_KEYID_new(void)

{
  AUTHORITY_KEYID *pAVar1;

  pAVar1 = (AUTHORITY_KEYID *)ASN1_item_new((ASN1_ITEM *)AUTHORITY_KEYID_it);
  return pAVar1;
}
