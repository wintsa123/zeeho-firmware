// 功能：实现 X509_REQ_get1_email：查询、读取或获取所需数据；调用 X509_REQ_get_extensions、X509V3_get_d2i、FUN_001ea894、sk_pop_free，返回处理结果。
// 名称：X509_REQ_get1_email
// 地址：0x1ea9d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_OPENSSL_STRING * X509_REQ_get1_email(X509_REQ *x)

{
  _STACK *st;
  _STACK *st_00;
  stack_st_OPENSSL_STRING *psVar1;

  st = &X509_REQ_get_extensions(x)->stack;
  st_00 = X509V3_get_d2i((stack_st_X509_EXTENSION *)st,0x55,(int *)0x0,(int *)0x0);
  psVar1 = (stack_st_OPENSSL_STRING *)FUN_001ea894(x->req_info->subject,st_00);
  sk_pop_free(st_00,GENERAL_NAME_free);
  sk_pop_free(st,X509_EXTENSION_free);
  return psVar1;
}
