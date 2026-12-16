// 功能：通过过程链接表转发对 X509V3_section_free 的调用。
// 名称：X509V3_section_free
// 地址：0xe5f5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509V3_section_free(X509V3_CTX *ctx,stack_st_CONF_VALUE *section)

{
  X509V3_section_free(ctx,section);
  return;
}
