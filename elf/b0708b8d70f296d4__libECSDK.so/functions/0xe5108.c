// 功能：通过过程链接表转发对 X509V3_get_section 的调用。
// 名称：X509V3_get_section
// 地址：0xe5108
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_CONF_VALUE * X509V3_get_section(X509V3_CTX *ctx,char *section)

{
  stack_st_CONF_VALUE *psVar1;

  psVar1 = X509V3_get_section(ctx,section);
  return psVar1;
}
