// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_bin2bn、EC_POINT_new、EC_POINT_set_affine_coordinates_GFp、ERR_get_error、ERR_error_string，使用字符串 "OpenSSL: EC_POINT_set_affine_coordinates_GFp …"，并访问全局量 LAB_000b1c10，根据条件分支处理。
// 名称：FUN_000b1b60
// 地址：0xb1b60
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

EVP_PKEY * FUN_000b1b60(int *param_1,int param_2,uchar *param_3,ulong *param_4)

{
  BIGNUM *x;
  EC_POINT *p;
  EVP_PKEY *y;
  int iVar1;
  ulong uVar2;
  char *pcVar3;
  EVP_PKEY *key;
  EVP_PKEY *ctx;
  uchar *key_00;
  ulong *len;
  EVP_PKEY *pEVar4;
  EVP_PKEY *pEVar5;
  EVP_PKEY *pkey;
  ulong *local_24;

  if (param_2 == 0) {
    len = param_4;
  }
  else {
    len = (ulong *)((uint)param_4 >> 1);
  }
  local_24 = param_4;
  x = BN_bin2bn(param_3,(int)len,(BIGNUM *)0x0);
  p = EC_POINT_new(*(EC_GROUP **)*param_1);
  if ((x == (BIGNUM *)0x0) || (p == (EC_POINT *)0x0)) {
LAB_000b1c10:
    key = (EVP_PKEY *)0x0;
    pEVar4 = key;
    ctx = key;
    pkey = key;
    y = key;
  }
  else {
    if (param_2 != 0) {
      y = (EVP_PKEY *)BN_bin2bn(param_3 + ((uint)param_4 >> 1),(uint)param_4 >> 1,(BIGNUM *)0x0);
      if (y != (EVP_PKEY *)0x0) {
        iVar1 = EC_POINT_set_affine_coordinates_GFp
                          (*(EC_GROUP **)*param_1,p,x,(BIGNUM *)y,
                           (BN_CTX *)((undefined4 *)*param_1)[2]);
        if (iVar1 != 0) goto LAB_000b1c1c;
        uVar2 = ERR_get_error();
        pcVar3 = ERR_error_string(uVar2,(char *)0x0);
        FUN_000204c8(5,"OpenSSL: EC_POINT_set_affine_coordinates_GFp failed: %s",pcVar3);
LAB_000b1bd4:
        key = (EVP_PKEY *)0x0;
        pEVar4 = key;
        ctx = key;
        pkey = key;
        goto LAB_000b1bda;
      }
      goto LAB_000b1c10;
    }
    iVar1 = EC_POINT_set_compressed_coordinates_GFp
                      (*(EC_GROUP **)*param_1,p,x,0,(BN_CTX *)((undefined4 *)*param_1)[2]);
    if (iVar1 == 0) {
      uVar2 = ERR_get_error();
      pcVar3 = ERR_error_string(uVar2,(char *)0x0);
      FUN_000204c8(5,"OpenSSL: EC_POINT_set_compressed_coordinates_GFp failed: %s",pcVar3);
      goto LAB_000b1c10;
    }
    y = (EVP_PKEY *)0x0;
LAB_000b1c1c:
    iVar1 = EC_POINT_is_on_curve(*(EC_GROUP **)*param_1,p,(BN_CTX *)((undefined4 *)*param_1)[2]);
    if (iVar1 == 0) {
      FUN_000204c8(5,"OpenSSL: ECDH peer public key is not on curve");
      goto LAB_000b1bd4;
    }
    key = (EVP_PKEY *)EC_KEY_new_by_curve_name(*(int *)(*param_1 + 4));
    if ((key == (EVP_PKEY *)0x0) || (iVar1 = EC_KEY_set_public_key((EC_KEY *)key,p), iVar1 != 1)) {
      uVar2 = ERR_get_error();
      pcVar3 = ERR_error_string(uVar2,(char *)0x0);
      pkey = (EVP_PKEY *)0x0;
      FUN_000204c8(5,"OpenSSL: EC_KEY_set_public_key failed: %s",pcVar3);
LAB_000b1c5a:
      pEVar4 = (EVP_PKEY *)0x0;
      ctx = (EVP_PKEY *)0x0;
    }
    else {
      pkey = EVP_PKEY_new();
      if (pkey == (EVP_PKEY *)0x0) {
        pEVar4 = (EVP_PKEY *)0x0;
        ctx = (EVP_PKEY *)0x0;
      }
      else {
        iVar1 = EVP_PKEY_set1_EC_KEY(pkey,(ec_key_st *)key);
        if (iVar1 != 1) goto LAB_000b1c5a;
        ctx = (EVP_PKEY *)EVP_PKEY_CTX_new((EVP_PKEY *)param_1[1],(ENGINE *)0x0);
        if ((((ctx == (EVP_PKEY *)0x0) ||
             (iVar1 = EVP_PKEY_derive_init((EVP_PKEY_CTX *)ctx), iVar1 != 1)) ||
            (iVar1 = EVP_PKEY_derive_set_peer((EVP_PKEY_CTX *)ctx,pkey), iVar1 != 1)) ||
           (iVar1 = EVP_PKEY_derive((EVP_PKEY_CTX *)ctx,(uchar *)0x0,(size_t *)&local_24),
           iVar1 != 1)) {
          uVar2 = ERR_get_error();
          pcVar3 = ERR_error_string(uVar2,(char *)0x0);
          FUN_000204c8(5,"OpenSSL: EVP_PKEY_derive(1) failed: %s",pcVar3);
          pEVar4 = (EVP_PKEY *)0x0;
        }
        else {
          pEVar5 = (EVP_PKEY *)FUN_00020e90(local_24);
          pEVar4 = pEVar5;
          if (pEVar5 != (EVP_PKEY *)0x0) {
            key_00 = (uchar *)FUN_00020f7a(pEVar5,0);
            iVar1 = EVP_PKEY_derive((EVP_PKEY_CTX *)ctx,key_00,(size_t *)&local_24);
            if (iVar1 == 1) {
              if ((ulong *)pEVar5->type != local_24) {
                FUN_000204c8(2,"OpenSSL: EVP_PKEY_derive(2) changed secret_len %d -> %d");
              }
              FUN_00020f7a(pEVar5,local_24);
              goto LAB_000b1d10;
            }
            uVar2 = ERR_get_error();
            pcVar3 = ERR_error_string(uVar2,(char *)0x0);
            FUN_000204c8(5,"OpenSSL: EVP_PKEY_derive(2) failed: %s",pcVar3);
          }
        }
      }
    }
  }
LAB_000b1bda:
  pEVar5 = (EVP_PKEY *)0x0;
  FUN_00020f40(pEVar4);
LAB_000b1d10:
  BN_free(x);
  BN_free((BIGNUM *)y);
  EC_KEY_free((EC_KEY *)key);
  EC_POINT_free(p);
  EVP_PKEY_CTX_free((EVP_PKEY_CTX *)ctx);
  EVP_PKEY_free(pkey);
  return pEVar5;
}
