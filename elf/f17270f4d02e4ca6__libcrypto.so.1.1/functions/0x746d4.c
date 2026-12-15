// 功能：将调用转交给 FUN_000744c8。
// 名称：ASN1_item_ex_free
// 地址：0x746d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASN1_item_ex_free(ASN1_VALUE **pval,ASN1_ITEM *it)

{
  FUN_000744c8(pval,it,0);
  return;
}
