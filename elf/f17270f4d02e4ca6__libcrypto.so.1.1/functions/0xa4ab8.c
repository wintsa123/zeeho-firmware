// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_get_ext_by_NID、i2d_X509、X509_dup、X509_delete_ext、X509_EXTENSION_free，操作全局量 LAB_000a4ae6、LAB_000a4b1e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a4ab8
// 地址：0xa4ab8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000a4ab8(int param_1,X509 *param_2,X509 *param_3)

{
  int iVar1;
  int iVar2;
  X509_EXTENSION *pXVar3;
  X509_NAME *pXVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  X509_EXTENSION *ex;
  ASN1_OCTET_STRING *data;
  X509 *x;
  uchar *local_28;
  void *local_24;

  local_28 = (uchar *)0x0;
  local_24 = (void *)0x0;
  iVar1 = X509_get_ext_by_NID(param_2,0x3b8,-1);
  if (iVar1 < 0) {
    if (iVar1 == -1) {
      if ((param_3 != (X509 *)0x0) || (iVar5 = i2d_X509(param_2,&local_28), iVar5 < 0))
      goto LAB_000a4ae6;
    }
    else {
LAB_000a4b1e:
      iVar5 = 0;
    }
    iVar2 = X509_get_ext_by_NID(param_2,0x3b7,-1);
    if (iVar2 < 0) {
      if ((iVar2 != -1) || (iVar2 = iVar1, iVar1 < 0)) {
        iVar1 = 0;
        x = (X509 *)0x0;
        goto LAB_000a4baa;
      }
    }
    else {
      iVar6 = X509_get_ext_by_NID(param_2,0x3b7,iVar2);
      if ((-1 < iVar6) || (-1 < iVar1)) goto LAB_000a4ae6;
    }
    x = X509_dup(param_2);
    if (x != (X509 *)0x0) {
      pXVar3 = X509_delete_ext(x,iVar2);
      X509_EXTENSION_free(pXVar3);
      if (param_3 != (X509 *)0x0) {
        iVar1 = X509_get_ext_by_NID(param_3,0x5a,-1);
        if (iVar1 < 0) {
          iVar2 = X509_get_ext_by_NID(x,0x5a,-1);
          if (-1 < iVar2) {
            X509_get_ext_by_NID(x,0x5a,iVar2);
            goto LAB_000a4ae8;
          }
          if (-2 < iVar2) {
            iVar2 = iVar1;
          }
          if (iVar2 != -1) goto LAB_000a4ae8;
          pXVar4 = X509_get_issuer_name(param_3);
          iVar1 = X509_set_issuer_name(x,pXVar4);
        }
        else {
          iVar2 = X509_get_ext_by_NID(param_3,0x5a,iVar1);
          iVar6 = X509_get_ext_by_NID(x,0x5a,-1);
          if (((iVar6 < 0) || (iVar7 = X509_get_ext_by_NID(x,0x5a,iVar6), -1 < iVar7)) ||
             (-1 < iVar2)) goto LAB_000a4ae8;
          pXVar4 = X509_get_issuer_name(param_3);
          iVar2 = X509_set_issuer_name(x,pXVar4);
          if (iVar2 == 0) goto LAB_000a4ae8;
          pXVar3 = X509_get_ext(param_3,iVar1);
          ex = X509_get_ext(x,iVar6);
          if ((ex == (X509_EXTENSION *)0x0 || pXVar3 == (X509_EXTENSION *)0x0) ||
             (data = X509_EXTENSION_get_data(pXVar3), data == (ASN1_OCTET_STRING *)0x0))
          goto LAB_000a4ae8;
          iVar1 = X509_EXTENSION_set_data(ex,data);
        }
        if (iVar1 == 0) goto LAB_000a4ae8;
      }
      iVar1 = i2d_re_X509_tbs(x,&local_24);
      if (0 < iVar1) {
LAB_000a4baa:
        X509_free(x);
        CRYPTO_free(*(void **)(param_1 + 0x14));
        *(int *)(param_1 + 0x18) = iVar5;
        *(uchar **)(param_1 + 0x14) = local_28;
        CRYPTO_free(*(void **)(param_1 + 0x1c));
        *(int *)(param_1 + 0x20) = iVar1;
        *(void **)(param_1 + 0x1c) = local_24;
        return 1;
      }
      goto LAB_000a4ae8;
    }
  }
  else {
    iVar5 = X509_get_ext_by_NID(param_2,0x3b8,iVar1);
    if (iVar5 < 0) goto LAB_000a4b1e;
  }
LAB_000a4ae6:
  x = (X509 *)0x0;
LAB_000a4ae8:
  CRYPTO_free(local_28);
  CRYPTO_free(local_24);
  X509_free(x);
  return 0;
}
