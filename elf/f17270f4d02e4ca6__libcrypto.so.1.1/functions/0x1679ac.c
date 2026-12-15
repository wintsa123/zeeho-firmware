// 功能：将调用转交给 ASN1_item_free。
// 名称：ADMISSION_SYNTAX_free
// 地址：0x1679ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ADMISSION_SYNTAX_free(ASN1_VALUE *param_1)

{
  ASN1_item_free(param_1,(ASN1_ITEM *)ADMISSION_SYNTAX_it);
  return;
}
