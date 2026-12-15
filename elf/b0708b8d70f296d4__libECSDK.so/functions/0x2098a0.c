// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_num_bits、ERR_put_error、BN_CTX_new、BN_new、BN_rand，使用字符串 "dh_key.c"，并访问全局量 LAB_002099aa，根据条件分支处理。
// 名称：FUN_002098a0
// 地址：0x2098a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002098a0(int param_1)

{
  bool bVar1;
  int iVar2;
  BN_CTX *ctx;
  BN_MONT_CTX *pBVar3;
  BIGNUM *pBVar4;
  BIGNUM *rnd;
  undefined4 uVar5;
  BIGNUM *pBVar6;
  BIGNUM local_34;

  iVar2 = BN_num_bits(*(BIGNUM **)(param_1 + 8));
  if (10000 < iVar2) {
    ERR_put_error(5,0x67,0x67,"dh_key.c",0x8a);
    return 0;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
LAB_002099aa:
    uVar5 = 0;
    ERR_put_error(5,0x67,3,"dh_key.c",0xcb);
    goto LAB_0020992a;
  }
  rnd = *(BIGNUM **)(param_1 + 0x18);
  bVar1 = false;
  if (rnd == (BIGNUM *)0x0) {
    rnd = BN_new();
    bVar1 = true;
    if (rnd == (BIGNUM *)0x0) goto LAB_002099aa;
  }
  pBVar6 = *(BIGNUM **)(param_1 + 0x14);
  if ((pBVar6 == (BIGNUM *)0x0) && (pBVar6 = BN_new(), pBVar6 == (BIGNUM *)0x0)) {
    ERR_put_error(5,0x67,3,"dh_key.c",0xcb);
LAB_00209922:
    pBVar6 = *(BIGNUM **)(param_1 + 0x18);
    uVar5 = 0;
  }
  else {
    if ((*(uint *)(param_1 + 0x1c) & 1) == 0) {
      pBVar3 = (BN_MONT_CTX *)0x0;
      if (!bVar1) goto LAB_0020994c;
LAB_002098e4:
      pBVar4 = *(BIGNUM **)(param_1 + 0x24);
      if (pBVar4 == (BIGNUM *)0x0) {
        iVar2 = *(int *)(param_1 + 0x10);
        if (iVar2 == 0) {
          iVar2 = BN_num_bits(*(BIGNUM **)(param_1 + 8));
          iVar2 = iVar2 + -1;
        }
        iVar2 = BN_rand(rnd,iVar2,0,0);
        if (iVar2 != 0) goto LAB_0020994c;
      }
      else {
        while (iVar2 = BN_rand_range(rnd,pBVar4), iVar2 != 0) {
          if ((rnd->top != 0) && (((rnd->top != 1 || (*rnd->d != 1)) || (rnd->neg != 0))))
          goto LAB_0020994c;
          pBVar4 = *(BIGNUM **)(param_1 + 0x24);
        }
      }
LAB_0020990a:
      ERR_put_error(5,0x67,3,"dh_key.c",0xcb);
      if (*(int *)(param_1 + 0x14) == 0) {
        BN_free(pBVar6);
      }
      goto LAB_00209922;
    }
    pBVar3 = BN_MONT_CTX_set_locked
                       ((BN_MONT_CTX **)(param_1 + 0x20),0x1a,*(BIGNUM **)(param_1 + 8),ctx);
    if (pBVar3 == (BN_MONT_CTX *)0x0) goto LAB_0020990a;
    if (bVar1) goto LAB_002098e4;
LAB_0020994c:
    if (*(int *)(param_1 + 0x1c) << 0x1e < 0) {
      pBVar4 = rnd;
    }
    else {
      pBVar4 = &local_34;
      BN_init(pBVar4);
      local_34.d = rnd->d;
      local_34.flags = rnd->flags & 0xfffffffeU | local_34.flags & 1U | 6;
      local_34.top = rnd->top;
      local_34.neg = rnd->neg;
      local_34.dmax = rnd->dmax;
    }
    iVar2 = (**(code **)(*(int *)(param_1 + 0x44) + 0xc))
                      (param_1,pBVar6,*(undefined4 *)(param_1 + 0xc),pBVar4,
                       *(undefined4 *)(param_1 + 8),ctx,pBVar3);
    if (iVar2 == 0) goto LAB_0020990a;
    *(BIGNUM **)(param_1 + 0x14) = pBVar6;
    uVar5 = 1;
    *(BIGNUM **)(param_1 + 0x18) = rnd;
    pBVar6 = rnd;
  }
  if (pBVar6 == (BIGNUM *)0x0) {
    BN_free(rnd);
  }
LAB_0020992a:
  BN_CTX_free(ctx);
  return uVar5;
}
