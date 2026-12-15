// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_num_bits、ERR_put_error、BN_ucmp、BN_CTX_new、BN_CTX_start，使用字符串 "crypto/engine/eng_devcrypto.c"，并访问全局量 LAB_000fa360，根据条件分支处理。
// 名称：FUN_000fa234
// 地址：0xfa234
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t FUN_000fa234(int param_1,uchar *param_2,uchar *param_3,int param_4,int param_5)

{
  int iVar1;
  BN_CTX *ctx;
  BIGNUM *ret;
  BIGNUM *r;
  int iVar2;
  uchar *f;
  BIGNUM *pBVar3;
  size_t __n;
  uint *puVar4;
  int reason;

  iVar1 = BN_num_bits(*(BIGNUM **)(param_4 + 0x10));
  if (0x4000 < iVar1) {
    ERR_put_error(4,0x67,0x69,"crypto/engine/eng_devcrypto.c",0x8bf);
    return 0xffffffff;
  }
  iVar1 = BN_ucmp(*(BIGNUM **)(param_4 + 0x10),*(BIGNUM **)(param_4 + 0x14));
  if (iVar1 < 1) {
    iVar1 = 0x8c4;
LAB_000fa360:
    ERR_put_error(4,0x67,0x65,"crypto/engine/eng_devcrypto.c",iVar1);
    return 0xffffffff;
  }
  iVar1 = BN_num_bits(*(BIGNUM **)(param_4 + 0x10));
  if ((0xc00 < iVar1) && (iVar1 = BN_num_bits(*(BIGNUM **)(param_4 + 0x14)), 0x40 < iVar1)) {
    iVar1 = 0x8cb;
    goto LAB_000fa360;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    __n = 0xffffffff;
    iVar1 = 0;
    f = (uchar *)0x0;
    goto LAB_000fa38e;
  }
  BN_CTX_start(ctx);
  ret = BN_CTX_get(ctx);
  r = BN_CTX_get(ctx);
  iVar2 = BN_num_bits(*(BIGNUM **)(param_4 + 0x10));
  iVar1 = iVar2 + 7;
  if (iVar2 + 7 < 0) {
    iVar1 = iVar2 + 0xe;
  }
  iVar1 = iVar1 >> 3;
  f = CRYPTO_malloc(iVar1,"crypto/engine/eng_devcrypto.c",0x8d6);
  if (r == (BIGNUM *)0x0 || f == (uchar *)0x0) {
    iVar2 = 0x8d8;
    reason = 0x41;
LAB_000fa37a:
    __n = 0xffffffff;
    ERR_put_error(4,0x67,reason,"crypto/engine/eng_devcrypto.c",iVar2);
  }
  else {
    if (iVar1 < param_1) {
      iVar2 = 0x8e1;
      reason = 0x6c;
      goto LAB_000fa37a;
    }
    pBVar3 = BN_bin2bn(param_2,param_1,ret);
    if (pBVar3 == (BIGNUM *)0x0) {
LAB_000fa3b6:
      __n = 0xffffffff;
    }
    else {
      iVar2 = BN_ucmp(ret,*(BIGNUM **)(param_4 + 0x10));
      if (-1 < iVar2) {
        iVar2 = 0x8e9;
        reason = 0x84;
        goto LAB_000fa37a;
      }
      iVar2 = (**(code **)(*(int *)(param_4 + 8) + 0x18))
                        (r,ret,*(undefined4 *)(param_4 + 0x14),*(undefined4 *)(param_4 + 0x10),ctx,0
                        );
      if (iVar2 == 0) goto LAB_000fa3b6;
      if (param_5 == 5) {
        puVar4 = (uint *)FUN_0009003c(r);
        if (((*puVar4 & 0xf) != 0xc) &&
           (iVar2 = BN_sub(r,*(BIGNUM **)(param_4 + 0x10),r), iVar2 == 0)) goto LAB_000fa3b6;
        iVar2 = BN_bn2binpad(r,f,iVar1);
        __n = RSA_padding_check_X931(param_3,iVar1,f,iVar2,iVar1);
      }
      else {
        __n = BN_bn2binpad(r,f,iVar1);
        if (param_5 == 3) {
          memcpy(param_3,f,__n);
        }
        else {
          if (param_5 != 1) {
            iVar2 = 0x902;
            reason = 0x76;
            goto LAB_000fa37a;
          }
          __n = RSA_padding_check_PKCS1_type_1(param_3,iVar1,f,__n,iVar1);
        }
      }
      if ((int)__n < 0) {
        ERR_put_error(4,0x67,0x72,"crypto/engine/eng_devcrypto.c",0x907);
      }
    }
  }
  BN_CTX_end(ctx);
LAB_000fa38e:
  BN_CTX_free(ctx);
  CRYPTO_clear_free(f,iVar1,"crypto/engine/eng_devcrypto.c",0x90d);
  return __n;
}
