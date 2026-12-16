// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_CTX_new、BN_CTX_start、BN_CTX_get、BN_num_bits、CRYPTO_malloc，使用字符串 "crypto/rsa/rsa_ossl.c"，并访问全局量 LAB_0013b60c，按多分支选择处理路径。
// 名称：FUN_0013b43c
// 地址：0x13b43c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t FUN_0013b43c(int param_1,uchar *param_2,uchar *param_3,RSA *param_4,undefined4 param_5)

{
  BN_CTX *ctx;
  BIGNUM *ret;
  BIGNUM *r;
  int iVar1;
  int iVar2;
  uchar *f;
  BIGNUM *pBVar3;
  size_t __n;
  BIGNUM *p;
  int reason;
  BN_MONT_CTX *pBVar4;
  BN_BLINDING *b;

  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    __n = 0xffffffff;
    f = (uchar *)0x0;
    iVar2 = 0;
    goto LAB_0013b60c;
  }
  BN_CTX_start(ctx);
  ret = BN_CTX_get(ctx);
  r = BN_CTX_get(ctx);
  iVar1 = BN_num_bits(param_4->n);
  iVar2 = iVar1 + 7;
  if (iVar1 + 7 < 0) {
    iVar2 = iVar1 + 0xe;
  }
  iVar2 = iVar2 >> 3;
  f = CRYPTO_malloc(iVar2,"crypto/rsa/rsa_ossl.c",0x183);
  iVar1 = 0x185;
  reason = 0x41;
  if (r == (BIGNUM *)0x0 || f == (uchar *)0x0) {
LAB_0013b70a:
    __n = 0xffffffff;
    ERR_put_error(4,0x65,reason,"crypto/rsa/rsa_ossl.c",iVar1);
  }
  else {
    if (iVar2 < param_1) {
      iVar1 = 0x18e;
      reason = 0x6c;
      goto LAB_0013b70a;
    }
    pBVar3 = BN_bin2bn(param_2,param_1,ret);
    if (pBVar3 == (BIGNUM *)0x0) {
LAB_0013b6e2:
      __n = 0xffffffff;
      goto LAB_0013b606;
    }
    iVar1 = BN_ucmp(ret,param_4->n);
    if (-1 < iVar1) {
      iVar1 = 0x198;
      reason = 0x84;
      goto LAB_0013b70a;
    }
    pBVar4 = param_4->_method_mod_n;
    if (-1 < (int)pBVar4 << 0x18) {
      CRYPTO_THREAD_write_lock(param_4[1].version);
      b = param_4->mt_blinding;
      if (b == (BN_BLINDING *)0x0) {
        b = RSA_setup_blinding(param_4,ctx);
        param_4->mt_blinding = b;
        if (b != (BN_BLINDING *)0x0) goto LAB_0013b59e;
        CRYPTO_THREAD_unlock(param_4[1].version);
LAB_0013b6c8:
        __n = 0xffffffff;
        ERR_put_error(4,0x65,0x44,"crypto/rsa/rsa_ossl.c",0x1a0);
      }
      else {
LAB_0013b59e:
        iVar1 = BN_BLINDING_is_current_thread(b);
        if (iVar1 != 0) {
          pBVar3 = (BIGNUM *)0x0;
          CRYPTO_THREAD_unlock(param_4[1].version);
          iVar1 = BN_BLINDING_convert_ex(ret,(BIGNUM *)0x0,b,ctx);
LAB_0013b5e2:
          if (iVar1 == 0) goto LAB_0013b6e2;
          pBVar4 = param_4->_method_mod_n;
          goto LAB_0013b4e6;
        }
        b = (BN_BLINDING *)param_4[1].pad;
        if (b == (BN_BLINDING *)0x0) {
          b = RSA_setup_blinding(param_4,ctx);
          param_4[1].pad = (int)b;
          CRYPTO_THREAD_unlock(param_4[1].version);
          if (b == (BN_BLINDING *)0x0) goto LAB_0013b6c8;
        }
        else {
          CRYPTO_THREAD_unlock(param_4[1].version);
        }
        pBVar3 = BN_CTX_get(ctx);
        if (pBVar3 != (BIGNUM *)0x0) {
          BN_BLINDING_lock(b);
          iVar1 = BN_BLINDING_convert_ex(ret,pBVar3,b,ctx);
          BN_BLINDING_unlock(b);
          goto LAB_0013b5e2;
        }
        iVar1 = 0x1a7;
LAB_0013b72c:
        ERR_put_error(4,0x65,0x41,"crypto/rsa/rsa_ossl.c",iVar1);
        __n = 0xffffffff;
      }
      goto LAB_0013b606;
    }
    b = (BN_BLINDING *)0x0;
    pBVar3 = (BIGNUM *)0x0;
LAB_0013b4e6:
    if ((((int)pBVar4 << 0x1a < 0) || (param_4->version == 1)) ||
       ((param_4->p != (BIGNUM *)0x0 &&
        ((((param_4->q != (BIGNUM *)0x0 && (param_4->dmp1 != (BIGNUM *)0x0)) &&
          (param_4->dmq1 != (BIGNUM *)0x0)) && (param_4->iqmp != (BIGNUM *)0x0)))))) {
      iVar1 = (*param_4->meth->rsa_mod_exp)(r,ret,param_4,ctx);
      if (iVar1 == 0) goto LAB_0013b6e2;
    }
    else {
      p = BN_new();
      if (p == (BIGNUM *)0x0) {
        iVar1 = 0x1b9;
        goto LAB_0013b72c;
      }
      BN_with_flags(p,param_4->d,4);
      if ((((int)param_4->_method_mod_n << 0x1e < 0) &&
          (pBVar4 = BN_MONT_CTX_set_locked
                              (&param_4->_method_mod_p,param_4[1].version,param_4->n,ctx),
          pBVar4 == (BN_MONT_CTX *)0x0)) ||
         (iVar1 = (*param_4->meth->bn_mod_exp)(r,ret,p,param_4->n,ctx,param_4->_method_mod_p),
         iVar1 == 0)) {
        __n = 0xffffffff;
        BN_free(p);
        goto LAB_0013b606;
      }
      BN_free(p);
    }
    if ((b != (BN_BLINDING *)0x0) && (iVar1 = BN_BLINDING_invert_ex(r,pBVar3,b,ctx), iVar1 == 0))
    goto LAB_0013b6e2;
    __n = BN_bn2binpad(r,f,iVar2);
    switch(param_5) {
    case 1:
      __n = RSA_padding_check_PKCS1_type_2(param_3,iVar2,f,__n,iVar2);
      if (-1 < (int)__n) goto LAB_0013b606;
      goto LAB_0013b640;
    case 2:
      __n = RSA_padding_check_SSLv23(param_3,iVar2,f,__n,iVar2);
      break;
    case 3:
      memcpy(param_3,f,__n);
      break;
    case 4:
      __n = RSA_padding_check_PKCS1_OAEP(param_3,iVar2,f,__n,iVar2,(uchar *)0x0,0);
      break;
    default:
      __n = 0xffffffff;
      ERR_put_error(4,0x65,0x76,"crypto/rsa/rsa_ossl.c",0x1e1);
      goto LAB_0013b606;
    }
    if ((int)__n < 0) {
LAB_0013b640:
      ERR_put_error(4,0x65,0x72,"crypto/rsa/rsa_ossl.c",0x1e5);
    }
  }
LAB_0013b606:
  BN_CTX_end(ctx);
LAB_0013b60c:
  BN_CTX_free(ctx);
  CRYPTO_clear_free(f,iVar2,"crypto/rsa/rsa_ossl.c",0x1eb);
  return __n;
}
