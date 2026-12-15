// 功能：将调用转交给 ASN1_item_free。
// 名称：ESS_SIGNING_CERT_free
// 地址：0x1512ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ESS_SIGNING_CERT_free(ASN1_VALUE *param_1)

{
  ASN1_item_free(param_1,(ASN1_ITEM *)&DAT_001d4b54);
  return;
}
