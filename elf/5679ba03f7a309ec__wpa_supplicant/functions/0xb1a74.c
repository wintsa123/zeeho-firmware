// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_num_bits、EVP_PKEY_get1_EC_KEY、EC_KEY_get0_public_key、BN_new、FUN_00020e90，使用字符串 "OpenSSL: EC_POINT_get_affine_coordinates_GFp …"，并访问全局量 LAB_000b1b14，根据条件分支处理。
// 名称：FUN_000b1a74
// 地址：0xb1a74
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b1a74(int *param_1,int param_2)

{
  int iVar1;
  ec_key_st *key;
  EC_POINT *p;
  BIGNUM *x;
  BIGNUM *y;
  undefined4 uVar2;
  int iVar3;
  ulong e;
  char *pcVar4;
  int iVar5;
  int iVar6;

  iVar1 = BN_num_bits(*(BIGNUM **)(*param_1 + 0xc));
  key = EVP_PKEY_get1_EC_KEY((EVP_PKEY *)param_1[1]);
  if ((key == (ec_key_st *)0x0) || (p = EC_KEY_get0_public_key(key), p == (EC_POINT *)0x0)) {
    return 0;
  }
  iVar6 = iVar1 + 7;
  if (iVar6 < 0) {
    iVar6 = iVar1 + 0xe;
  }
  x = BN_new();
  iVar6 = iVar6 >> 3;
  if (param_2 == 0) {
    y = (BIGNUM *)0x0;
    iVar1 = iVar6;
LAB_000b1b14:
    iVar5 = FUN_00020e90(iVar1);
    iVar1 = iVar5;
    if ((x != (BIGNUM *)0x0) && (iVar5 != 0)) {
      iVar3 = EC_POINT_get_affine_coordinates_GFp
                        (*(EC_GROUP **)*param_1,p,x,y,(BN_CTX *)((undefined4 *)*param_1)[2]);
      if (iVar3 == 1) {
        uVar2 = FUN_00020f7a(iVar5,iVar6);
        iVar3 = FUN_000b13c6(x,uVar2,iVar6,iVar6);
        if (-1 < iVar3) {
          if (param_2 == 0) goto LAB_000b1af2;
          uVar2 = FUN_00020f7a(iVar5,iVar6);
          iVar6 = FUN_000b13c6(y,uVar2,iVar6,iVar6);
          if (-1 < iVar6) goto LAB_000b1af2;
        }
      }
      else {
        e = ERR_get_error();
        pcVar4 = ERR_error_string(e,(char *)0x0);
        FUN_000204c8(5,"OpenSSL: EC_POINT_get_affine_coordinates_GFp failed: %s",pcVar4);
      }
    }
  }
  else {
    y = BN_new();
    if (y != (BIGNUM *)0x0) {
      iVar1 = iVar6 << 1;
      goto LAB_000b1b14;
    }
    iVar1 = 0;
  }
  iVar5 = 0;
  FUN_00020f40(iVar1);
LAB_000b1af2:
  BN_clear_free(x);
  BN_clear_free(y);
  EC_KEY_free(key);
  return iVar5;
}
