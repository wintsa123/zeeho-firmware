// 功能：将调用转交给 ASN1_item_dup。
// 名称：X509_REVOKED_dup
// 地址：0x162518
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_REVOKED_dup(void *param_1)

{
  ASN1_item_dup((ASN1_ITEM *)X509_REVOKED_it,param_1);
  return;
}
