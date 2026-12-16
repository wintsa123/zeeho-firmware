// 功能：通过过程链接表转发对 ASN1_template_free 的调用。
// 名称：ASN1_template_free
// 地址：0xe8f98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ASN1_template_free(ASN1_VALUE **pval,ASN1_TEMPLATE *tt)

{
  ASN1_template_free(pval,tt);
  return;
}
