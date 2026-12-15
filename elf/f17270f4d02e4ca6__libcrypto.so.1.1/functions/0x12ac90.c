// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 PKCS12_SAFEBAG_get0_attr、PKCS12_SAFEBAG_get_nid、PKCS12_SAFEBAG_get0_p8inf、EVP_PKCS82PKEY、PKCS12_decrypt_skey，操作全局量 LAB_0012ad84，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0012ac90
// 地址：0x12ac90
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0012ac90(PKCS12_SAFEBAG *param_1,char *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  PKCS8_PRIV_KEY_INFO *pPVar5;
  EVP_PKEY *pEVar6;
  X509 *x;
  int *piVar7;
  ASN1_STRING *in;
  uchar *local_24 [2];

  iVar1 = PKCS12_SAFEBAG_get0_attr(param_1,0x9c);
  in = (ASN1_STRING *)0x0;
  if (iVar1 != 0) {
    in = *(ASN1_STRING **)(iVar1 + 4);
  }
  iVar1 = PKCS12_SAFEBAG_get0_attr(param_1,0x9d);
  piVar7 = (int *)0x0;
  if (iVar1 != 0) {
    piVar7 = *(int **)(iVar1 + 4);
  }
  uVar2 = PKCS12_SAFEBAG_get_nid(param_1);
  switch(uVar2) {
  case 0x96:
    if ((param_3 != (int *)0x0) && (*param_3 == 0)) {
      pPVar5 = (PKCS8_PRIV_KEY_INFO *)PKCS12_SAFEBAG_get0_p8inf(param_1);
      pEVar6 = EVP_PKCS82PKEY(pPVar5);
      *param_3 = (int)pEVar6;
      return pEVar6 != (EVP_PKEY *)0x0;
    }
    break;
  case 0x97:
    if ((param_3 != (int *)0x0) && (*param_3 == 0)) {
      pPVar5 = PKCS12_decrypt_skey(param_1,param_2,-1);
      if (pPVar5 == (PKCS8_PRIV_KEY_INFO *)0x0) {
        return false;
      }
      pEVar6 = EVP_PKCS82PKEY(pPVar5);
      *param_3 = (int)pEVar6;
      PKCS8_PRIV_KEY_INFO_free(pPVar5);
      return *param_3 != 0;
    }
    break;
  case 0x98:
    iVar1 = PKCS12_SAFEBAG_get_bag_nid(param_1);
    if (iVar1 == 0x9e) {
      x = (X509 *)PKCS12_SAFEBAG_get1_cert(param_1);
      if (x == (X509 *)0x0) {
        return false;
      }
      if ((piVar7 == (int *)0x0) ||
         (iVar1 = X509_keyid_set1(x,(uchar *)piVar7[2],*piVar7), iVar1 != 0)) {
        if ((in != (ASN1_STRING *)0x0) && (iVar1 = ASN1_STRING_to_UTF8(local_24,in), -1 < iVar1)) {
          iVar1 = X509_alias_set1(x,local_24[0],iVar1);
          CRYPTO_free(local_24[0]);
          if (iVar1 == 0) goto LAB_0012ad84;
        }
        iVar1 = OPENSSL_sk_push(param_4,x);
        if (iVar1 != 0) {
          return true;
        }
      }
LAB_0012ad84:
      X509_free(x);
      return false;
    }
    break;
  case 0x9b:
    uVar2 = PKCS12_SAFEBAG_get0_safes(param_1);
    iVar1 = 0;
    while( true ) {
      iVar4 = OPENSSL_sk_num(uVar2);
      if (iVar4 <= iVar1) break;
      uVar3 = OPENSSL_sk_value(uVar2,iVar1);
      iVar4 = FUN_0012ac90(uVar3,param_2,param_3,param_4);
      iVar1 = iVar1 + 1;
      if (iVar4 == 0) {
        return false;
      }
    }
  }
  return true;
}
