// 功能：实现 X509_STORE_CTX_get1_certs：设置、写入或发送数据；调用 CRYPTO_THREAD_write_lock、FUN_0015b500、OPENSSL_sk_new_null、OPENSSL_sk_value、X509_up_ref，操作全局量 LAB_0015bb12，根据条件分支处理，包含循环遍历。
// 名称：X509_STORE_CTX_get1_certs
// 地址：0x15bae0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_STORE_CTX_get1_certs(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  X509 *a;
  int local_24;

  if (*param_1 != 0) {
    CRYPTO_THREAD_write_lock(*(undefined4 *)(*param_1 + 0x48));
    iVar1 = FUN_0015b500(*(undefined4 *)(*param_1 + 4),1,param_2,&local_24);
    if (-1 < iVar1) {
LAB_0015bb12:
      uVar2 = OPENSSL_sk_new_null();
      if (0 < local_24) {
        iVar4 = 0;
        do {
          iVar3 = iVar1 + iVar4;
          iVar4 = iVar4 + 1;
          iVar3 = OPENSSL_sk_value(*(undefined4 *)(*param_1 + 4),iVar3);
          a = *(X509 **)(iVar3 + 4);
          X509_up_ref(a);
          iVar3 = OPENSSL_sk_push(uVar2,a);
          if (iVar3 == 0) {
            CRYPTO_THREAD_unlock(*(undefined4 *)(*param_1 + 0x48));
            X509_free(a);
            OPENSSL_sk_pop_free(uVar2,X509_free + 1);
            return 0;
          }
        } while (iVar4 < local_24);
      }
      CRYPTO_THREAD_unlock(*(undefined4 *)(*param_1 + 0x48));
      return uVar2;
    }
    iVar1 = X509_OBJECT_new();
    CRYPTO_THREAD_unlock(*(undefined4 *)(*param_1 + 0x48));
    if (iVar1 != 0) {
      iVar4 = X509_STORE_CTX_get_by_subject(param_1,1,param_2,iVar1);
      if (iVar4 == 0) {
        X509_OBJECT_free(iVar1);
      }
      else {
        X509_OBJECT_free(iVar1);
        CRYPTO_THREAD_write_lock(*(undefined4 *)(*param_1 + 0x48));
        iVar1 = FUN_0015b500(*(undefined4 *)(*param_1 + 4),1,param_2,&local_24);
        if (-1 < iVar1) goto LAB_0015bb12;
        CRYPTO_THREAD_unlock(*(undefined4 *)(*param_1 + 0x48));
      }
      return 0;
    }
  }
  return 0;
}
