// 功能：实现 NETSCAPE_CERT_SEQUENCE_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：NETSCAPE_CERT_SEQUENCE_new
// 地址：0x70da8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NETSCAPE_CERT_SEQUENCE * NETSCAPE_CERT_SEQUENCE_new(void)

{
  NETSCAPE_CERT_SEQUENCE *pNVar1;

  pNVar1 = (NETSCAPE_CERT_SEQUENCE *)ASN1_item_new((ASN1_ITEM *)NETSCAPE_CERT_SEQUENCE_it);
  return pNVar1;
}
