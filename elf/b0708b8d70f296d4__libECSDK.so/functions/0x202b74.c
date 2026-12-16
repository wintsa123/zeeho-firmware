// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 PKCS8_pkey_get0、X509_ALGOR_get0、FUN_00202118、d2i_ECPrivateKey、ERR_put_error，使用字符串 "ec_ameth.c"，并访问全局量 LAB_00202bf0，根据条件分支处理。
// 名称：FUN_00202b74
// 地址：0x202b74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00202b74(EVP_PKEY *param_1,PKCS8_PRIV_KEY_INFO *param_2)

{
  int iVar1;
  EC_KEY *pEVar2;
  EC_POINT *pEVar3;
  BIGNUM *n;
  EC_GROUP *group;
  EC_POINT *src;
  uchar *local_30;
  void *local_2c;
  int iStack_28;
  long local_24;
  EC_KEY *local_20;
  X509_ALGOR *local_1c [2];

  local_30 = (uchar *)0x0;
  local_20 = (EC_KEY *)0x0;
  iVar1 = PKCS8_pkey_get0((ASN1_OBJECT **)0x0,&local_30,&local_24,local_1c,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  X509_ALGOR_get0((ASN1_OBJECT **)0x0,&iStack_28,&local_2c,local_1c[0]);
  local_20 = (EC_KEY *)FUN_00202118(iStack_28,local_2c);
  if (local_20 != (EC_KEY *)0x0) {
    pEVar2 = d2i_ECPrivateKey(&local_20,&local_30,local_24);
    if (pEVar2 == (EC_KEY *)0x0) {
      ERR_put_error(0x10,0xd5,0x8e,"ec_ameth.c",0x100);
      goto LAB_00202bf0;
    }
    pEVar3 = EC_KEY_get0_public_key(local_20);
    if (pEVar3 != (EC_POINT *)0x0) {
LAB_00202bca:
      EVP_PKEY_assign(param_1,0x198,local_20);
      return 1;
    }
    group = EC_KEY_get0_group(local_20);
    pEVar3 = EC_POINT_new(group);
    if (pEVar3 == (EC_POINT *)0x0) {
      ERR_put_error(0x10,0xd5,0x10,"ec_ameth.c",0x110);
    }
    else {
      src = EC_GROUP_get0_generator(group);
      iVar1 = EC_POINT_copy(pEVar3,src);
      if (iVar1 == 0) {
        EC_POINT_free(pEVar3);
        ERR_put_error(0x10,0xd5,0x10,"ec_ameth.c",0x115);
      }
      else {
        n = EC_KEY_get0_private_key(local_20);
        iVar1 = EC_POINT_mul(group,pEVar3,n,(EC_POINT *)0x0,(BIGNUM *)0x0,(BN_CTX *)0x0);
        if (iVar1 == 0) {
          EC_POINT_free(pEVar3);
          ERR_put_error(0x10,0xd5,0x10,"ec_ameth.c",0x11b);
        }
        else {
          iVar1 = EC_KEY_set_public_key(local_20,pEVar3);
          if (iVar1 != 0) {
            EC_POINT_free(pEVar3);
            goto LAB_00202bca;
          }
          EC_POINT_free(pEVar3);
          ERR_put_error(0x10,0xd5,0x10,"ec_ameth.c",0x120);
        }
      }
    }
  }
  ERR_put_error(0x10,0xd5,0x10,"ec_ameth.c",0x12a);
LAB_00202bf0:
  if (local_20 != (EC_KEY *)0x0) {
    EC_KEY_free(local_20);
  }
  return 0;
}
