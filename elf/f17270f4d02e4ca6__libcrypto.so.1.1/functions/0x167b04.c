// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_value、strcmp、ERR_put_error、ERR_add_error_data，使用字符串 "keyid"，并访问全局量 LAB_00167c1a，根据条件分支处理。
// 名称：FUN_00167b04
// 地址：0x167b04
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

AUTHORITY_KEYID * FUN_00167b04(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  X509_NAME *pXVar3;
  ASN1_INTEGER *a;
  ASN1_STRING *a_00;
  AUTHORITY_KEYID *pAVar4;
  GENERAL_NAMES *pGVar5;
  GENERAL_NAME *a_01;
  X509_EXTENSION *ext;
  bool bVar6;
  bool bVar7;
  int iVar8;
  X509 *x;
  ASN1_STRING *a_02;
  int iVar9;
  char *__s1;
  int local_30;

  iVar9 = 0;
  local_30 = 0;
  for (iVar8 = 0; iVar1 = OPENSSL_sk_num(param_3), iVar8 < iVar1; iVar8 = iVar8 + 1) {
    iVar1 = OPENSSL_sk_value(param_3,iVar8);
    __s1 = *(char **)(iVar1 + 4);
    iVar2 = strcmp(__s1,"keyid");
    if (iVar2 == 0) {
      if (*(char **)(iVar1 + 8) == (char *)0x0) {
        iVar9 = 1;
      }
      else {
        iVar9 = strcmp(*(char **)(iVar1 + 8),"always");
        if (iVar9 == 0) {
          iVar9 = 2;
        }
        else {
          iVar9 = 1;
        }
      }
    }
    else {
      iVar2 = strcmp(__s1,"issuer");
      if (iVar2 != 0) {
        ERR_put_error(0x22,0x77,0x78,"crypto/x509v3/v3_akey.c",0x5e);
        ERR_add_error_data(2,"name=",*(undefined4 *)(iVar1 + 4));
        return (AUTHORITY_KEYID *)0x0;
      }
      if (*(char **)(iVar1 + 8) == (char *)0x0) {
        local_30 = 1;
      }
      else {
        iVar1 = strcmp(*(char **)(iVar1 + 8),"always");
        if (iVar1 == 0) {
          local_30 = 2;
        }
        else {
          local_30 = 1;
        }
      }
    }
  }
  if (param_2 != (int *)0x0) {
    x = (X509 *)param_2[1];
    if (x != (X509 *)0x0) {
      bVar7 = true;
      a_02 = (ASN1_STRING *)0x0;
      if (iVar9 != 0) {
        iVar8 = X509_get_ext_by_NID(x,0x52,-1);
        if ((iVar8 < 0) || (ext = X509_get_ext(x,iVar8), ext == (X509_EXTENSION *)0x0)) {
          bVar7 = true;
          a_02 = (ASN1_STRING *)0x0;
        }
        else {
          a_02 = X509V3_EXT_d2i(ext);
          bVar7 = a_02 == (ASN1_STRING *)0x0;
        }
        bVar6 = bVar7;
        if (iVar9 != 2) {
          bVar6 = false;
        }
        if (bVar6) {
          ERR_put_error(0x22,0x77,0x7b,"crypto/x509v3/v3_akey.c",0x73);
          return (AUTHORITY_KEYID *)0x0;
        }
      }
      if (local_30 == 0) {
        bVar7 = false;
      }
      if (local_30 == 2) {
        bVar7 = true;
      }
      if (bVar7) {
        pXVar3 = X509_get_issuer_name(x);
        pXVar3 = X509_NAME_dup(pXVar3);
        a = X509_get_serialNumber(x);
        a_00 = ASN1_INTEGER_dup(a);
        if (a_00 == (ASN1_STRING *)0x0 || pXVar3 == (X509_NAME *)0x0) {
          a_01 = (GENERAL_NAME *)0x0;
          ERR_put_error(0x22,0x77,0x7a,"crypto/x509v3/v3_akey.c",0x7d);
          pGVar5 = (GENERAL_NAMES *)0x0;
        }
        else {
          pAVar4 = AUTHORITY_KEYID_new();
          if (pAVar4 == (AUTHORITY_KEYID *)0x0) {
            a_01 = (GENERAL_NAME *)0x0;
            pGVar5 = (GENERAL_NAMES *)0x0;
          }
          else {
            pGVar5 = (GENERAL_NAMES *)OPENSSL_sk_new_null();
            if ((pGVar5 == (GENERAL_NAMES *)0x0) ||
               (a_01 = GENERAL_NAME_new(), a_01 == (GENERAL_NAME *)0x0)) {
              a_01 = (GENERAL_NAME *)0x0;
            }
            else {
              iVar8 = OPENSSL_sk_push(pGVar5,a_01);
              if (iVar8 != 0) {
                (a_01->d).directoryName = pXVar3;
                a_01->type = 4;
                goto LAB_00167c1a;
              }
            }
            ERR_put_error(0x22,0x77,0x41,"crypto/x509v3/v3_akey.c",0x8a);
          }
        }
      }
      else {
        pAVar4 = AUTHORITY_KEYID_new();
        if (pAVar4 != (AUTHORITY_KEYID *)0x0) {
          a_00 = (ASN1_STRING *)0x0;
          pGVar5 = (GENERAL_NAMES *)0x0;
LAB_00167c1a:
          pAVar4->issuer = pGVar5;
          pAVar4->serial = a_00;
          pAVar4->keyid = a_02;
          return pAVar4;
        }
        a_00 = (ASN1_STRING *)0x0;
        a_01 = (GENERAL_NAME *)0x0;
        pXVar3 = (X509_NAME *)0x0;
        pGVar5 = (GENERAL_NAMES *)0x0;
      }
      OPENSSL_sk_free(pGVar5);
      GENERAL_NAME_free(a_01);
      X509_NAME_free(pXVar3);
      ASN1_INTEGER_free(a_00);
      ASN1_OCTET_STRING_free(a_02);
      return (AUTHORITY_KEYID *)0x0;
    }
    if (*param_2 == 1) {
      pAVar4 = AUTHORITY_KEYID_new();
      return pAVar4;
    }
  }
  ERR_put_error(0x22,0x77,0x79,"crypto/x509v3/v3_akey.c",0x67);
  return (AUTHORITY_KEYID *)0x0;
}
