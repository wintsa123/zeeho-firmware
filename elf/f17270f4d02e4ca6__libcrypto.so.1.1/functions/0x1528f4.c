// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ESS_CERT_ID_V2_new、EVP_sha256、X509_ALGOR_new、X509_ALGOR_set_md、X509_digest，使用字符串 "crypto/ts/ts_rsp_sign.c"，并访问全局量 LAB_001529c4，根据条件分支处理。
// 名称：FUN_001528f4
// 地址：0x1528f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * FUN_001528f4(EVP_MD *param_1,X509 *param_2,int param_3)

{
  undefined4 *puVar1;
  EVP_MD *pEVar2;
  X509_ALGOR *alg;
  int iVar3;
  GENERAL_NAME *a;
  X509_NAME *pXVar4;
  ASN1_INTEGER *a_00;
  ASN1_STRING *pAVar5;
  int iVar6;
  uint local_64;
  uchar local_60 [4];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_50 = 0;
  local_64 = 0x40;
  local_60[0] = '\0';
  local_60[1] = '\0';
  local_60[2] = '\0';
  local_60[3] = '\0';
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  uStack_4c = uStack_5c;
  uStack_44 = uStack_5c;
  uStack_3c = uStack_5c;
  uStack_34 = uStack_5c;
  uStack_2c = uStack_5c;
  uStack_24 = uStack_5c;
  puVar1 = (undefined4 *)ESS_CERT_ID_V2_new();
  if (puVar1 != (undefined4 *)0x0) {
    pEVar2 = EVP_sha256();
    if (param_1 == pEVar2) {
      *puVar1 = 0;
    }
    else {
      alg = X509_ALGOR_new();
      if (alg == (X509_ALGOR *)0x0) goto LAB_001529c4;
      X509_ALGOR_set_md(alg,param_1);
      a = (GENERAL_NAME *)0x0;
      if (alg->algorithm == (ASN1_OBJECT *)0x0) goto LAB_001529c8;
      *puVar1 = alg;
    }
    iVar3 = X509_digest(param_2,param_1,local_60,&local_64);
    if ((iVar3 != 0) &&
       (iVar3 = ASN1_OCTET_STRING_set((ASN1_STRING *)puVar1[1],local_60,local_64), iVar3 != 0)) {
      if (param_3 == 0) {
        return puVar1;
      }
      iVar3 = ESS_ISSUER_SERIAL_new();
      puVar1[2] = iVar3;
      if ((iVar3 != 0) && (a = GENERAL_NAME_new(), a != (GENERAL_NAME *)0x0)) {
        a->type = 4;
        pXVar4 = X509_get_issuer_name(param_2);
        pXVar4 = X509_NAME_dup(pXVar4);
        (a->d).directoryName = pXVar4;
        alg = (X509_ALGOR *)0x0;
        if (pXVar4 == (X509_NAME *)0x0) goto LAB_001529c8;
        iVar3 = OPENSSL_sk_push(*(undefined4 *)puVar1[2],a);
        if (iVar3 == 0) {
          alg = (X509_ALGOR *)0x0;
          goto LAB_001529c8;
        }
        ASN1_INTEGER_free(*(ASN1_STRING **)(puVar1[2] + 4));
        a_00 = X509_get_serialNumber(param_2);
        iVar6 = puVar1[2];
        pAVar5 = ASN1_INTEGER_dup(a_00);
        iVar3 = puVar1[2];
        *(ASN1_STRING **)(iVar6 + 4) = pAVar5;
        if (*(int *)(iVar3 + 4) != 0) {
          return puVar1;
        }
      }
    }
  }
LAB_001529c4:
  alg = (X509_ALGOR *)0x0;
  a = (GENERAL_NAME *)0x0;
LAB_001529c8:
  X509_ALGOR_free(alg);
  GENERAL_NAME_free(a);
  ESS_CERT_ID_V2_free(puVar1);
  ERR_put_error(0x2f,0x9c,0x41,"crypto/ts/ts_rsp_sign.c",0x3b7);
  return (undefined4 *)0x0;
}
