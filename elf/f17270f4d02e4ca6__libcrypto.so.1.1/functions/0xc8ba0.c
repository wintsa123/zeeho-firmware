// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ERR_put_error、EC_POINT_is_at_infinity、BN_CTX_new、EC_POINT_new、EC_POINT_is_on_curve，使用字符串 "crypto/ec/ec_key.c"，并访问全局量 LAB_000c8c58，根据条件分支处理。
// 名称：FUN_000c8ba0
// 地址：0xc8ba0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000c8ba0(int param_1)

{
  int iVar1;
  BN_CTX *ctx;
  EC_POINT *r;
  undefined4 uVar2;
  BIGNUM *m;

  if (((param_1 == 0) || (*(EC_GROUP **)(param_1 + 0xc) == (EC_GROUP *)0x0)) ||
     (*(EC_POINT **)(param_1 + 0x10) == (EC_POINT *)0x0)) {
    ERR_put_error(0x10,0x102,0x43,"crypto/ec/ec_key.c",0x116);
    return 0;
  }
  iVar1 = EC_POINT_is_at_infinity(*(EC_GROUP **)(param_1 + 0xc),*(EC_POINT **)(param_1 + 0x10));
  if (iVar1 == 0) {
    ctx = BN_CTX_new();
    uVar2 = 0;
    r = (EC_POINT *)0x0;
    if ((ctx != (BN_CTX *)0x0) &&
       (r = EC_POINT_new(*(EC_GROUP **)(param_1 + 0xc)), r != (EC_POINT *)0x0)) {
      iVar1 = EC_POINT_is_on_curve(*(EC_GROUP **)(param_1 + 0xc),*(EC_POINT **)(param_1 + 0x10),ctx)
      ;
      if (iVar1 < 1) {
        ERR_put_error(0x10,0x102,0x6b,"crypto/ec/ec_key.c",0x126);
      }
      else {
        m = *(BIGNUM **)(*(int *)(param_1 + 0xc) + 8);
        iVar1 = BN_is_zero(m);
        if (iVar1 == 0) {
          iVar1 = EC_POINT_mul(*(EC_GROUP **)(param_1 + 0xc),r,(BIGNUM *)0x0,
                               *(EC_POINT **)(param_1 + 0x10),m,ctx);
          if (iVar1 == 0) {
            ERR_put_error(0x10,0x102,0x10,"crypto/ec/ec_key.c",0x130);
            uVar2 = 0;
          }
          else {
            iVar1 = EC_POINT_is_at_infinity(*(EC_GROUP **)(param_1 + 0xc),r);
            if (iVar1 == 0) {
              ERR_put_error(0x10,0x102,0x82,"crypto/ec/ec_key.c",0x134);
              uVar2 = 0;
            }
            else {
              if (*(BIGNUM **)(param_1 + 0x14) != (BIGNUM *)0x0) {
                iVar1 = BN_cmp(*(BIGNUM **)(param_1 + 0x14),m);
                if (-1 < iVar1) {
                  uVar2 = 0;
                  ERR_put_error(0x10,0x102,0x82,"crypto/ec/ec_key.c",0x13d);
                  goto LAB_000c8c58;
                }
                iVar1 = EC_POINT_mul(*(EC_GROUP **)(param_1 + 0xc),r,*(BIGNUM **)(param_1 + 0x14),
                                     (EC_POINT *)0x0,(BIGNUM *)0x0,ctx);
                if (iVar1 == 0) {
                  ERR_put_error(0x10,0x102,0x10,"crypto/ec/ec_key.c",0x142);
                  uVar2 = 0;
                  goto LAB_000c8c58;
                }
                iVar1 = EC_POINT_cmp(*(EC_GROUP **)(param_1 + 0xc),r,*(EC_POINT **)(param_1 + 0x10),
                                     ctx);
                if (iVar1 != 0) {
                  uVar2 = 0;
                  ERR_put_error(0x10,0x102,0x7b,"crypto/ec/ec_key.c",0x146);
                  goto LAB_000c8c58;
                }
              }
              uVar2 = 1;
            }
          }
        }
        else {
          ERR_put_error(0x10,0x102,0x7a,"crypto/ec/ec_key.c",300);
        }
      }
    }
  }
  else {
    r = (EC_POINT *)0x0;
    ERR_put_error(0x10,0x102,0x6a,"crypto/ec/ec_key.c",0x11b);
    ctx = (BN_CTX *)0x0;
    uVar2 = 0;
  }
LAB_000c8c58:
  BN_CTX_free(ctx);
  EC_POINT_free(r);
  return uVar2;
}
