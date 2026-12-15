// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ_obj2nid、ERR_put_error、OPENSSL_sk_num、OPENSSL_sk_value、FUN_0009da74，使用字符串 "crypto/cms/cms_sd.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009f06c
// 地址：0x9f06c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIO * FUN_0009f06c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  BIO *append;
  int *piVar3;
  int *piVar4;
  int iVar5;
  BIO *a;

  iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*param_1);
  if (iVar1 != 0x16) {
    ERR_put_error(0x2e,0x85,0x6c,"crypto/cms/cms_sd.c",0x1a);
    return (BIO *)0x0;
  }
  piVar4 = (int *)param_1[1];
  if (piVar4 == (int *)0x0) {
    a = (BIO *)0x0;
  }
  else {
    if (*(int *)(piVar4[2] + 8) != 0) {
      for (iVar1 = 0; iVar2 = OPENSSL_sk_num(piVar4[3]), iVar1 < iVar2; iVar1 = iVar1 + 1) {
        piVar3 = (int *)OPENSSL_sk_value(piVar4[3],iVar1);
        iVar2 = *piVar3;
        if (iVar2 == 4) {
          if (*piVar4 < 5) {
            *piVar4 = 5;
          }
        }
        else if (iVar2 == 3) {
          if (*piVar4 < 4) {
            *piVar4 = 4;
          }
        }
        else if ((iVar2 == 2) && (*piVar4 < 3)) {
          *piVar4 = 3;
        }
      }
      iVar1 = 0;
      while( true ) {
        iVar2 = OPENSSL_sk_num(piVar4[4]);
        iVar5 = iVar1 + 1;
        if (iVar2 <= iVar1) break;
        piVar3 = (int *)OPENSSL_sk_value(piVar4[4],iVar1);
        iVar1 = iVar5;
        if ((*piVar3 == 1) && (*piVar4 < 5)) {
          *piVar4 = 5;
        }
      }
      iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)piVar4[2]);
      if ((iVar1 != 0x15) && (*piVar4 < 3)) {
        *piVar4 = 3;
      }
      for (iVar1 = 0; iVar2 = OPENSSL_sk_num(piVar4[5]), iVar1 < iVar2; iVar1 = iVar1 + 1) {
        piVar3 = (int *)OPENSSL_sk_value(piVar4[5],iVar1);
        if (*(int *)piVar3[1] == 1) {
          iVar2 = *piVar4;
          if (*piVar3 < 3) {
            *piVar3 = 3;
          }
          if (iVar2 < 3) {
            *piVar4 = 3;
          }
        }
        else if (*piVar3 < 1) {
          *piVar3 = 1;
        }
      }
      if (*piVar4 < 1) {
        *piVar4 = 1;
      }
    }
    a = (BIO *)0x0;
    for (iVar1 = 0; iVar2 = OPENSSL_sk_num(piVar4[1]), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      OPENSSL_sk_value(piVar4[1],iVar1);
      append = (BIO *)FUN_0009da74();
      if (append == (BIO *)0x0) {
        BIO_free_all(a);
        return (BIO *)0x0;
      }
      if (a == (BIO *)0x0) {
        a = append;
      }
      else {
        BIO_push(a,append);
      }
    }
  }
  return a;
}
