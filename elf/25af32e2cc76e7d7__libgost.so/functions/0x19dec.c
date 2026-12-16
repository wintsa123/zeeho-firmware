// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 PKCS8_pkey_get0、FUN_00019480、d2i_ASN1_OCTET_STRING、ERR_GOST_error、ASN1_STRING_free，使用字符串 "gost_ameth.c"，并访问全局量 LAB_00019ef0，根据条件分支处理。
// 名称：FUN_00019dec
// 地址：0x19dec
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00019dec(EVP_PKEY *param_1,PKCS8_PRIV_KEY_INFO *param_2)

{
  uchar *puVar1;
  int iVar2;
  ASN1_INTEGER *ai;
  BIGNUM *prv;
  DSA *key;
  BIGNUM *pBVar3;
  ASN1_OCTET_STRING *a;
  EC_KEY *key_00;
  uchar *puVar4;
  int iVar5;
  undefined4 uVar6;
  uchar *local_4c;
  uchar *local_48;
  int local_44;
  X509_ALGOR *local_40;
  ASN1_OBJECT *local_3c;
  undefined1 auStack_38 [31];
  uchar local_19 [5];

  iVar5 = 0;
  local_3c = (ASN1_OBJECT *)0x0;
  local_4c = (uchar *)0x0;
  local_48 = (uchar *)0x0;
  local_44 = 0;
  local_40 = (X509_ALGOR *)0x0;
  iVar2 = PKCS8_pkey_get0(&local_3c,&local_4c,&local_44,&local_40,param_2);
  if (iVar2 == 0) {
    return 0;
  }
  local_48 = local_4c;
  iVar2 = FUN_00019480(param_1,local_40);
  if (iVar2 == 0) {
    return 0;
  }
  if (*local_48 == '\x04') {
    a = d2i_ASN1_OCTET_STRING((ASN1_OCTET_STRING **)0x0,&local_48,local_44);
    if ((a == (ASN1_OCTET_STRING *)0x0) || (a->length != 0x20)) {
      ERR_GOST_error(0x84,0x72,"gost_ameth.c",0x13f);
      return 0;
    }
    puVar4 = local_19 + 1;
    do {
      puVar1 = a->data + iVar5;
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + -1;
      *puVar4 = *puVar1;
    } while (iVar5 != 0x20);
    ASN1_STRING_free(a);
    prv = (BIGNUM *)getbnfrombuf(auStack_38,0x20);
  }
  else {
    ai = d2i_ASN1_INTEGER((ASN1_INTEGER **)0x0,&local_48,local_44);
    if (ai == (ASN1_INTEGER *)0x0) {
      return 0;
    }
    prv = ASN1_INTEGER_to_BN(ai,(BIGNUM *)0x0);
    ASN1_INTEGER_free(ai);
    if (prv == (BIGNUM *)0x0) {
      ERR_GOST_error(0x84,0x72,"gost_ameth.c",0x14e);
      return 0;
    }
  }
  iVar2 = EVP_PKEY_base_id(param_1);
  if (iVar2 == 0x32b) {
    key_00 = EVP_PKEY_get0(param_1);
    if (key_00 == (EC_KEY *)0x0) {
      key_00 = EC_KEY_new();
      iVar2 = EVP_PKEY_base_id(param_1);
      EVP_PKEY_assign(param_1,iVar2,key_00);
    }
    iVar2 = EC_KEY_set_private_key(key_00,prv);
    uVar6 = 0;
    if (iVar2 == 0) goto LAB_00019ef0;
    iVar2 = EVP_PKEY_missing_parameters(param_1);
    if (iVar2 == 0) {
      uVar6 = 1;
      gost2001_compute_public(key_00);
      goto LAB_00019ef0;
    }
  }
  else if (iVar2 == 0x32c) {
    key = EVP_PKEY_get0(param_1);
    if (key == (DSA *)0x0) {
      key = DSA_new();
      iVar2 = EVP_PKEY_base_id(param_1);
      EVP_PKEY_assign(param_1,iVar2,key);
    }
    pBVar3 = BN_dup(prv);
    key->priv_key = pBVar3;
    iVar2 = EVP_PKEY_missing_parameters(param_1);
    if (iVar2 == 0) {
      uVar6 = 1;
      gost94_compute_public(key);
      goto LAB_00019ef0;
    }
  }
  uVar6 = 1;
LAB_00019ef0:
  BN_free(prv);
  return uVar6;
}
