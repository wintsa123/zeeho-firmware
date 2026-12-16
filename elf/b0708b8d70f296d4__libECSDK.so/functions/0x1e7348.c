// 功能：实现 X509_STORE_free：设置、写入或发送数据；调用 CRYPTO_add_lock、sk_num、sk_value、X509_LOOKUP_shutdown、X509_LOOKUP_free，使用字符串 "x509_lu.c"，并访问全局量 DAT_001e70e5，根据条件分支处理。
// 名称：X509_STORE_free
// 地址：0x1e7348
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_STORE_free(X509_STORE *v)

{
  int iVar1;
  X509_LOOKUP *ctx;
  int iVar2;
  _STACK *p_Var3;

  if (v == (X509_STORE *)0x0) {
    return;
  }
  iVar1 = CRYPTO_add_lock(&v->references,-1,0xb,"x509_lu.c",0xfa);
  if (0 < iVar1) {
    return;
  }
  p_Var3 = &v->get_cert_methods->stack;
  iVar1 = 0;
  while( true ) {
    iVar2 = sk_num(p_Var3);
    if (iVar2 <= iVar1) break;
    ctx = sk_value(p_Var3,iVar1);
    X509_LOOKUP_shutdown(ctx);
    X509_LOOKUP_free(ctx);
    iVar1 = iVar1 + 1;
  }
  sk_free(p_Var3);
  sk_pop_free(&v->objs->stack,(func *)&DAT_001e70e5);
  CRYPTO_free_ex_data(4,v,&v->ex_data);
  if (v->param != (X509_VERIFY_PARAM *)0x0) {
    X509_VERIFY_PARAM_free(v->param);
  }
  CRYPTO_free(v);
  return;
}
