// 功能：通过过程链接表转发对 ASN1_item_free 的调用。
// 名称：ASN1_item_free
// 地址：0x2174c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ASN1_item_free(ASN1_VALUE *val,ASN1_ITEM *it)

{
  ASN1_item_free(val,it);
  return;
}
