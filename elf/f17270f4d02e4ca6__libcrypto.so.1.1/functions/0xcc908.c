// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC_KEY_get0_group、ERR_put_error、EC_KEY_can_sign、BN_CTX_new、BN_new，使用字符串 "crypto/ec/ecdsa_ossl.c"，并访问全局量 LAB_000cc98e，根据条件分支处理。
// 名称：FUN_000cc908
// 地址：0xcc908
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000cc908(EC_KEY *param_1,BN_CTX *param_2,undefined4 *param_3,undefined4 *param_4)

{
  EC_GROUP *group;
  int iVar1;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  EC_POINT *r;
  BIGNUM *a_02;
  int iVar2;
  BN_CTX *ctx;
  undefined4 uVar3;

  if ((param_1 == (EC_KEY *)0x0) || (group = EC_KEY_get0_group(param_1), group == (EC_GROUP *)0x0))
  {
    ERR_put_error(0x10,0xf8,0x43,"crypto/ec/ecdsa_ossl.c",0x2e);
    return 0;
  }
  iVar1 = EC_KEY_can_sign(param_1);
  if (iVar1 == 0) {
    ERR_put_error(0x10,0xf8,0x9f,"crypto/ec/ecdsa_ossl.c",0x33);
    return 0;
  }
  ctx = param_2;
  if ((param_2 == (BN_CTX *)0x0) && (ctx = BN_CTX_new(), ctx == (BN_CTX *)0x0)) {
    ERR_put_error(0x10,0xf8,0x41,"crypto/ec/ecdsa_ossl.c",0x39);
    return 0;
  }
  a = BN_new();
  a_00 = BN_new();
  a_01 = BN_new();
  if (a_01 == (BIGNUM *)0x0 || (a == (BIGNUM *)0x0 || a_00 == (BIGNUM *)0x0)) {
    r = (EC_POINT *)0x0;
    ERR_put_error(0x10,0xf8,0x41,"crypto/ec/ecdsa_ossl.c",0x42);
  }
  else {
    r = EC_POINT_new(group);
    if (r == (EC_POINT *)0x0) {
      ERR_put_error(0x10,0xf8,0x10,"crypto/ec/ecdsa_ossl.c",0x46);
    }
    else {
      a_02 = (BIGNUM *)EC_GROUP_get0_order(group);
      iVar1 = BN_num_bits(a_02);
      iVar2 = BN_set_bit(a,iVar1);
      if (((iVar2 != 0) && (iVar2 = BN_set_bit(a_00,iVar1), iVar2 != 0)) &&
         (iVar1 = BN_set_bit(a_01,iVar1), iVar1 != 0)) {
        do {
          do {
            iVar1 = BN_priv_rand_range(a,a_02);
            if (iVar1 == 0) {
              ERR_put_error(0x10,0xf8,0x9e,"crypto/ec/ecdsa_ossl.c",0x5f);
              goto LAB_000cc98e;
            }
            iVar1 = BN_is_zero(a);
          } while (iVar1 != 0);
          iVar1 = EC_POINT_mul(group,r,a,(EC_POINT *)0x0,(BIGNUM *)0x0,ctx);
          if (iVar1 == 0) {
            ERR_put_error(0x10,0xf8,0x10,"crypto/ec/ecdsa_ossl.c",0x68);
            goto LAB_000cc98e;
          }
          iVar1 = EC_POINT_get_affine_coordinates(group,r,a_01,0,ctx);
          if (iVar1 == 0) {
            ERR_put_error(0x10,0xf8,0x10,"crypto/ec/ecdsa_ossl.c",0x6d);
            goto LAB_000cc98e;
          }
          iVar1 = BN_nnmod(a_00,a_01,a_02,ctx);
          if (iVar1 == 0) {
            iVar1 = 0x72;
            goto LAB_000ccb02;
          }
          iVar1 = BN_is_zero(a_00);
        } while (iVar1 != 0);
        iVar1 = FUN_000ca5b4(group,a,a,ctx);
        if (iVar1 != 0) {
          uVar3 = 1;
          BN_clear_free((BIGNUM *)*param_4);
          BN_clear_free((BIGNUM *)*param_3);
          *param_4 = a_00;
          *param_3 = a;
          goto LAB_000cc99c;
        }
        iVar1 = 0x79;
LAB_000ccb02:
        ERR_put_error(0x10,0xf8,3,"crypto/ec/ecdsa_ossl.c",iVar1);
      }
    }
  }
LAB_000cc98e:
  uVar3 = 0;
  BN_clear_free(a);
  BN_clear_free(a_00);
LAB_000cc99c:
  if (param_2 != ctx) {
    BN_CTX_free(ctx);
  }
  EC_POINT_free(r);
  BN_clear_free(a_01);
  return uVar3;
}
