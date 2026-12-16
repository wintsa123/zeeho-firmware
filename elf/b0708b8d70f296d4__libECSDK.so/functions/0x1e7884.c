// 功能：实现 X509_STORE_add_cert：设置、写入或发送数据；调用 CRYPTO_malloc、ERR_put_error、CRYPTO_lock、X509_OBJECT_up_ref_count、X509_OBJECT_retrieve_match，使用字符串 "x509_lu.c"，根据条件分支处理，返回处理结果。
// 名称：X509_STORE_add_cert
// 地址：0x1e7884
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_STORE_add_cert(X509_STORE *ctx,X509 *x)

{
  X509_OBJECT *a;
  X509_OBJECT *pXVar1;
  int iVar2;

  iVar2 = 0;
  if (x != (X509 *)0x0) {
    a = CRYPTO_malloc(8,"x509_lu.c",0x166);
    if (a == (X509_OBJECT *)0x0) {
      ERR_put_error(0xb,0x7c,0x41,"x509_lu.c",0x168);
      return 0;
    }
    a->type = 1;
    (a->data).x509 = x;
    CRYPTO_lock(9,0xb,"x509_lu.c",0x16e);
    X509_OBJECT_up_ref_count(a);
    pXVar1 = X509_OBJECT_retrieve_match(ctx->objs,a);
    if (pXVar1 == (X509_OBJECT *)0x0) {
      iVar2 = sk_push(&ctx->objs->stack,a);
      if (iVar2 == 0) {
        X509_OBJECT_free_contents(a);
        CRYPTO_free(a);
        ERR_put_error(0xb,0x7c,0x41,"x509_lu.c",0x17b);
        iVar2 = 0;
      }
      else {
        iVar2 = 1;
      }
    }
    else {
      iVar2 = 0;
      X509_OBJECT_free_contents(a);
      CRYPTO_free(a);
      ERR_put_error(0xb,0x7c,0x65,"x509_lu.c",0x176);
    }
    CRYPTO_lock(10,0xb,"x509_lu.c",0x17f);
  }
  return iVar2;
}
