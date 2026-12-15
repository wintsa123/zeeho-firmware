// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC_KEY_get0_group、EC_KEY_get0_public_key、ERR_put_error、EC_KEY_can_sign、BN_CTX_new，使用字符串 "crypto/ec/ecdsa_ossl.c"，并访问全局量 LAB_000cd1e0，根据条件分支处理。
// 名称：FUN_000cd134
// 地址：0xcd134
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_000cd134(uchar *param_1,int param_2,undefined4 *param_3,EC_KEY *param_4)

{
  EC_GROUP *group;
  EC_POINT *q;
  int iVar1;
  BN_CTX *ctx;
  BIGNUM *r;
  BIGNUM *b;
  BIGNUM *ret;
  BIGNUM *m;
  BIGNUM *b_00;
  BIGNUM *pBVar2;
  int reason;
  uint uVar3;
  EC_POINT *r_00;

  if (((param_4 == (EC_KEY *)0x0) || (group = EC_KEY_get0_group(param_4), group == (EC_GROUP *)0x0))
     || (q = EC_KEY_get0_public_key(param_4), param_3 == (undefined4 *)0x0 || q == (EC_POINT *)0x0))
  {
    ERR_put_error(0x10,0xfa,0x7c,"crypto/ec/ecdsa_ossl.c",0x143);
    return 0xffffffff;
  }
  iVar1 = EC_KEY_can_sign(param_4);
  if (iVar1 == 0) {
    ERR_put_error(0x10,0xfa,0x9f,"crypto/ec/ecdsa_ossl.c",0x148);
    return 0xffffffff;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    ERR_put_error(0x10,0xfa,0x41,"crypto/ec/ecdsa_ossl.c",0x14e);
    return 0xffffffff;
  }
  BN_CTX_start(ctx);
  r = BN_CTX_get(ctx);
  b = BN_CTX_get(ctx);
  ret = BN_CTX_get(ctx);
  m = BN_CTX_get(ctx);
  if (m == (BIGNUM *)0x0) {
    uVar3 = 0xffffffff;
    ERR_put_error(0x10,0xfa,3,"crypto/ec/ecdsa_ossl.c",0x157);
    r_00 = (EC_POINT *)0x0;
    goto LAB_000cd1e0;
  }
  b_00 = (BIGNUM *)EC_GROUP_get0_order(group);
  if (b_00 == (BIGNUM *)0x0) {
    ERR_put_error(0x10,0xfa,0x10,"crypto/ec/ecdsa_ossl.c",0x15d);
    uVar3 = 0xffffffff;
    r_00 = (EC_POINT *)0x0;
    goto LAB_000cd1e0;
  }
  iVar1 = BN_is_zero(*param_3);
  if ((((iVar1 != 0) || (iVar1 = BN_is_negative(*param_3), iVar1 != 0)) ||
      ((iVar1 = BN_ucmp((BIGNUM *)*param_3,b_00), -1 < iVar1 ||
       ((iVar1 = BN_is_zero(param_3[1]), iVar1 != 0 ||
        (iVar1 = BN_is_negative(param_3[1]), iVar1 != 0)))))) ||
     (iVar1 = BN_ucmp((BIGNUM *)param_3[1],b_00), -1 < iVar1)) {
    r_00 = (EC_POINT *)0x0;
    ERR_put_error(0x10,0xfa,0x9c,"crypto/ec/ecdsa_ossl.c",0x164);
    uVar3 = 0;
    goto LAB_000cd1e0;
  }
  iVar1 = FUN_000ca5b4(group,b,param_3[1],ctx);
  if (iVar1 == 0) {
    uVar3 = 0xffffffff;
    ERR_put_error(0x10,0xfa,3,"crypto/ec/ecdsa_ossl.c",0x16a);
    r_00 = (EC_POINT *)0x0;
    goto LAB_000cd1e0;
  }
  uVar3 = BN_num_bits(b_00);
  if ((int)uVar3 < param_2 * 8) {
    iVar1 = uVar3 + 7;
    if (iVar1 < 0) {
      iVar1 = uVar3 + 0xe;
    }
    pBVar2 = BN_bin2bn(param_1,iVar1 >> 3,ret);
    if (pBVar2 != (BIGNUM *)0x0) {
      if (((iVar1 >> 3) * 8 <= (int)uVar3) ||
         (iVar1 = BN_rshift(ret,ret,8 - (uVar3 & 7)), iVar1 != 0)) goto LAB_000cd2da;
      iVar1 = 0x17a;
      r_00 = (EC_POINT *)0x0;
      goto LAB_000cd3ec;
    }
  }
  else {
    pBVar2 = BN_bin2bn(param_1,param_2,ret);
    if (pBVar2 != (BIGNUM *)0x0) {
LAB_000cd2da:
      iVar1 = BN_mod_mul(r,ret,b,b_00,ctx);
      if (iVar1 == 0) {
        iVar1 = 0x17f;
        r_00 = (EC_POINT *)0x0;
LAB_000cd3ec:
        reason = 3;
      }
      else {
        iVar1 = BN_mod_mul(b,(BIGNUM *)*param_3,b,b_00,ctx);
        if (iVar1 == 0) {
          iVar1 = 0x184;
          r_00 = (EC_POINT *)0x0;
          goto LAB_000cd3ec;
        }
        r_00 = EC_POINT_new(group);
        if (r_00 != (EC_POINT *)0x0) {
          iVar1 = EC_POINT_mul(group,r_00,r,q,b,ctx);
          if (iVar1 == 0) {
            ERR_put_error(0x10,0xfa,0x10,"crypto/ec/ecdsa_ossl.c",0x18d);
            uVar3 = 0xffffffff;
            goto LAB_000cd1e0;
          }
          iVar1 = EC_POINT_get_affine_coordinates(group,r_00,m,0,ctx);
          if (iVar1 == 0) {
            ERR_put_error(0x10,0xfa,0x10,"crypto/ec/ecdsa_ossl.c",0x192);
            uVar3 = 0xffffffff;
            goto LAB_000cd1e0;
          }
          iVar1 = BN_nnmod(r,m,b_00,ctx);
          if (iVar1 != 0) {
            iVar1 = BN_ucmp(r,(BIGNUM *)*param_3);
            uVar3 = (uint)(iVar1 == 0);
            goto LAB_000cd1e0;
          }
          iVar1 = 0x197;
          goto LAB_000cd3ec;
        }
        iVar1 = 0x189;
        reason = 0x41;
      }
      ERR_put_error(0x10,0xfa,reason,"crypto/ec/ecdsa_ossl.c",iVar1);
      uVar3 = 0xffffffff;
      goto LAB_000cd1e0;
    }
  }
  r_00 = (EC_POINT *)0x0;
  ERR_put_error(0x10,0xfa,3,"crypto/ec/ecdsa_ossl.c",0x175);
  uVar3 = 0xffffffff;
LAB_000cd1e0:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  EC_POINT_free(r_00);
  return uVar3;
}
