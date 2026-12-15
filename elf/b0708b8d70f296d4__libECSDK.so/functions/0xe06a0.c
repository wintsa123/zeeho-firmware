// 功能：通过过程链接表转发对 asn1_enc_free 的调用。
// 名称：asn1_enc_free
// 地址：0xe06a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void asn1_enc_free(ASN1_VALUE **pval,ASN1_ITEM *it)

{
  asn1_enc_free(pval,it);
  return;
}
