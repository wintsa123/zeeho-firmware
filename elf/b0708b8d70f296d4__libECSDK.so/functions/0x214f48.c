// 功能：实现 X509V3_EXT_REQ_add_nconf：设置、写入或发送数据；调用 X509V3_EXT_add_nconf_sk、X509_REQ_add_extensions、sk_pop_free，根据条件分支处理，返回处理结果。
// 名称：X509V3_EXT_REQ_add_nconf
// 地址：0x214f48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509V3_EXT_REQ_add_nconf(CONF *conf,X509V3_CTX *ctx,char *section,X509_REQ *req)

{
  int iVar1;
  int iVar2;
  _STACK *local_14;

  local_14 = (_STACK *)0x0;
  if (req == (X509_REQ *)0x0) {
    iVar2 = X509V3_EXT_add_nconf_sk(conf,ctx,section,(stack_st_X509_EXTENSION **)0x0);
    return iVar2;
  }
  iVar1 = X509V3_EXT_add_nconf_sk(conf,ctx,section,(stack_st_X509_EXTENSION **)&local_14);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = X509_REQ_add_extensions(req,(stack_st_X509_EXTENSION *)local_14);
    sk_pop_free(local_14,X509_EXTENSION_free);
  }
  return iVar2;
}
