// 功能：通过过程链接表转发对 v2i_GENERAL_NAMES 的调用。
// 名称：v2i_GENERAL_NAMES
// 地址：0xe5250
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

GENERAL_NAMES *
v2i_GENERAL_NAMES(X509V3_EXT_METHOD *method,X509V3_CTX *ctx,stack_st_CONF_VALUE *nval)

{
  GENERAL_NAMES *pGVar1;

  pGVar1 = v2i_GENERAL_NAMES(method,ctx,nval);
  return pGVar1;
}
