// 功能：实现 X509_STORE_get1_certs：设置、写入或发送数据；调用 sk_new_null、CRYPTO_lock、FUN_001e7120、sk_value、CRYPTO_add_lock，使用字符串 "x509_lu.c"，并访问全局量 LAB_001e75ae，根据条件分支处理。
// 名称：X509_STORE_get1_certs
// 地址：0x1e7568
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_X509 * X509_STORE_get1_certs(X509_STORE_CTX *st,X509_NAME *nm)

{
  _STACK *st_00;
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  X509 *a;
  int local_34;
  X509_OBJECT XStack_30;

  if (st->ctx != (X509_STORE *)0x0) {
    st_00 = sk_new_null();
    CRYPTO_lock(9,0xb,"x509_lu.c",0x206);
    iVar1 = FUN_001e7120(st->ctx->objs,1,nm,&local_34);
    if (-1 < iVar1) {
LAB_001e75ae:
      if (0 < local_34) {
        iVar4 = iVar1;
        do {
          pvVar2 = sk_value(&st->ctx->objs->stack,iVar4);
          a = *(X509 **)((int)pvVar2 + 4);
          CRYPTO_add_lock(&a->references,1,3,"x509_lu.c",0x21f);
          iVar3 = sk_push(st_00,a);
          if (iVar3 == 0) {
            CRYPTO_lock(10,0xb,"x509_lu.c",0x221);
            X509_free(a);
            sk_pop_free(st_00,X509_free);
            return (stack_st_X509 *)0x0;
          }
          iVar3 = (1 - iVar1) + iVar4;
          iVar4 = iVar4 + 1;
        } while (iVar3 < local_34);
      }
      CRYPTO_lock(10,0xb,"x509_lu.c",0x227);
      return (stack_st_X509 *)st_00;
    }
    CRYPTO_lock(10,0xb,"x509_lu.c",0x20e);
    iVar1 = X509_STORE_get_by_subject(st,1,nm,&XStack_30);
    if (iVar1 != 0) {
      X509_OBJECT_free_contents(&XStack_30);
      CRYPTO_lock(9,0xb,"x509_lu.c",0x214);
      iVar1 = FUN_001e7120(st->ctx->objs,1,nm,&local_34);
      if (-1 < iVar1) goto LAB_001e75ae;
      CRYPTO_lock(10,0xb,"x509_lu.c",0x217);
    }
    sk_free(st_00);
  }
  return (stack_st_X509 *)0x0;
}
