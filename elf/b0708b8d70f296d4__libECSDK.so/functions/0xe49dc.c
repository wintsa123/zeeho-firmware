// 功能：通过过程链接表转发对 X509V3_EXT_add_nconf_sk 的调用。
// 名称：X509V3_EXT_add_nconf_sk
// 地址：0xe49dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509V3_EXT_add_nconf_sk(CONF *conf,X509V3_CTX *ctx,char *section,stack_st_X509_EXTENSION **sk)

{
  int iVar1;

  iVar1 = X509V3_EXT_add_nconf_sk(conf,ctx,section,sk);
  return iVar1;
}
