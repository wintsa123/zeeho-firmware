// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_num_bits、ERR_put_error、BN_CTX_new、BN_CTX_start、BN_CTX_get，使用字符串 "dh_key.c"，并访问全局量 LAB_002097dc，根据条件分支处理。
// 名称：FUN_00209734
// 地址：0x209734
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00209734(uchar *param_1,BIGNUM *param_2,DH *param_3)

{
  int iVar1;
  BN_CTX *ctx;
  BIGNUM *r;
  BN_MONT_CTX *m_ctx;
  BIGNUM *extraout_r2;
  BIGNUM *pBVar2;
  uint uVar3;
  bool bVar4;
  int local_24 [2];

  iVar1 = BN_num_bits(param_3->p);
  if (10000 < iVar1) {
    ERR_put_error(5,0x66,0x67,"dh_key.c",0xde);
    return -1;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    return -1;
  }
  BN_CTX_start(ctx);
  r = BN_CTX_get(ctx);
  if (r == (BIGNUM *)0x0) {
LAB_002097dc:
    iVar1 = -1;
  }
  else {
    if (param_3->priv_key == (BIGNUM *)0x0) {
      iVar1 = -1;
      ERR_put_error(5,0x66,100,"dh_key.c",0xeb);
      goto LAB_002097e0;
    }
    m_ctx = (BN_MONT_CTX *)0x0;
    if ((param_3->flags & 1U) != 0) {
      m_ctx = BN_MONT_CTX_set_locked(&param_3->method_mont_p,0x1a,param_3->p,ctx);
      uVar3 = param_3->flags << 0x1e;
      bVar4 = -1 < (int)uVar3;
      pBVar2 = extraout_r2;
      if (bVar4) {
        pBVar2 = param_3->priv_key;
        uVar3 = pBVar2->flags | 4;
      }
      if (bVar4) {
        pBVar2->flags = uVar3;
      }
      if (m_ctx == (BN_MONT_CTX *)0x0) goto LAB_002097dc;
    }
    iVar1 = DH_check_pub_key(param_3,param_2,local_24);
    if ((iVar1 == 0) || (local_24[0] != 0)) {
      iVar1 = -1;
      ERR_put_error(5,0x66,0x66,"dh_key.c",0xfb);
    }
    else {
      iVar1 = (*param_3->meth->bn_mod_exp)(param_3,r,param_2,param_3->priv_key,param_3->p,ctx,m_ctx)
      ;
      if (iVar1 == 0) {
        iVar1 = -1;
        ERR_put_error(5,0x66,3,"dh_key.c",0x101);
      }
      else {
        iVar1 = BN_bn2bin(r,param_1);
      }
    }
  }
LAB_002097e0:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  return iVar1;
}
