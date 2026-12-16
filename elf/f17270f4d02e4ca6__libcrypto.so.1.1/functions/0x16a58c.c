// 功能：实现 X509V3_EXT_REQ_add_conf：设置、写入或发送数据；调用 CONF_set_nconf、X509V3_EXT_REQ_add_nconf，返回处理结果。
// 名称：X509V3_EXT_REQ_add_conf
// 地址：0x16a58c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509V3_EXT_REQ_add_conf(lhash_st_CONF_VALUE *conf,X509V3_CTX *ctx,char *section,X509_REQ *req)

{
  int iVar1;
  CONF CStack_24;

  CONF_set_nconf(&CStack_24,conf);
  iVar1 = X509V3_EXT_REQ_add_nconf(&CStack_24,ctx,section,req);
  return iVar1;
}
