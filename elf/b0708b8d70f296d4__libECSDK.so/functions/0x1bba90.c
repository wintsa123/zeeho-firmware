// 功能：实现 PKCS7_add_crl：设置、写入或发送数据；调用 OBJ_obj2nid、ERR_put_error、sk_new_null、CRYPTO_add_lock、sk_push，使用字符串 "pk7_lib.c"，根据条件分支处理，返回处理结果。
// 名称：PKCS7_add_crl
// 地址：0x1bba90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS7_add_crl(PKCS7 *p7,X509_CRL *x509)

{
  int iVar1;
  _STACK *p_Var2;
  stack_st_X509_CRL **ppsVar3;

  iVar1 = OBJ_obj2nid(p7->type);
  if ((iVar1 != 0x16) && (iVar1 != 0x18)) {
    ERR_put_error(0x21,0x65,0x71,"pk7_lib.c",0x14f);
    return 0;
  }
  ppsVar3 = &((p7->d).sign)->crl;
  if (((p7->d).sign)->crl == (stack_st_X509_CRL *)0x0) {
    p_Var2 = sk_new_null();
    *ppsVar3 = (stack_st_X509_CRL *)p_Var2;
  }
  if (*ppsVar3 == (stack_st_X509_CRL *)0x0) {
    ERR_put_error(0x21,0x65,0x41,"pk7_lib.c",0x156);
    return 0;
  }
  CRYPTO_add_lock(&x509->references,1,6,"pk7_lib.c",0x15a);
  iVar1 = sk_push(&(*ppsVar3)->stack,x509);
  if (iVar1 == 0) {
    X509_CRL_free(x509);
    return 0;
  }
  return 1;
}
