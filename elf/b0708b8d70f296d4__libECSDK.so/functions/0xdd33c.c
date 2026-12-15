// 功能：通过过程链接表转发对 a2i_GENERAL_NAME 的调用。
// 名称：a2i_GENERAL_NAME
// 地址：0xdd33c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

GENERAL_NAME *
a2i_GENERAL_NAME(GENERAL_NAME *out,X509V3_EXT_METHOD *method,X509V3_CTX *ctx,int gen_type,
                char *value,int is_nc)

{
  GENERAL_NAME *pGVar1;

  pGVar1 = a2i_GENERAL_NAME(out,method,ctx,gen_type,value,is_nc);
  return pGVar1;
}
