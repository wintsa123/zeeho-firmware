// 功能：实现 BN_is_prime_fasttest_ex：检查条件或比较数据并返回判断结果；调用 BN_value_one、BN_cmp、BN_num_bits、BN_mod_word、BN_GENCB_call，操作全局量 DAT_002e8870、DAT_002e986e，根据条件分支处理，包含循环遍历。
// 名称：BN_is_prime_fasttest_ex
// 地址：0x21d0fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_is_prime_fasttest_ex(BIGNUM *p,int nchecks,BN_CTX *ctx,int do_trial_division,BN_GENCB *cb)

{
  BIGNUM *pBVar1;
  int iVar2;
  ulong uVar3;
  BIGNUM *r;
  BIGNUM *rnd;
  BIGNUM *pBVar4;
  BN_CTX *ctx_00;
  int iVar5;
  BN_MONT_CTX *mont;
  int iVar6;
  int iVar7;
  ushort *puVar8;

  pBVar1 = BN_value_one();
  iVar2 = BN_cmp(p,pBVar1);
  if (iVar2 < 1) {
    return 0;
  }
  if (nchecks == 0) {
    iVar2 = BN_num_bits(p);
    if (iVar2 < 0xea3) {
      iVar2 = BN_num_bits(p);
      if (iVar2 < 0x541) {
        iVar2 = BN_num_bits(p);
        if (iVar2 < 0x1dc) {
          iVar2 = BN_num_bits(p);
          if (iVar2 < 400) {
            iVar2 = BN_num_bits(p);
            if (iVar2 < 0x15b) {
              iVar2 = BN_num_bits(p);
              if (iVar2 < 0x134) {
                iVar2 = BN_num_bits(p);
                if (iVar2 < 0x37) {
                  nchecks = 0x22;
                }
                else {
                  nchecks = 0x1b;
                }
              }
              else {
                nchecks = 8;
              }
            }
            else {
              nchecks = 7;
            }
          }
          else {
            nchecks = 6;
          }
        }
        else {
          nchecks = 5;
        }
      }
      else {
        nchecks = 4;
      }
    }
    else {
      nchecks = 3;
    }
  }
  if (p->top < 1) {
    return 0;
  }
  if (-1 < (int)(*p->d << 0x1f)) {
    if (p->top != 1) {
      return 0;
    }
    if (*p->d != 2) {
      return 0;
    }
    if (p->neg == 0) {
      return 1;
    }
    return 0;
  }
  if (do_trial_division != 0) {
    puVar8 = (ushort *)&DAT_002e8870;
    do {
      puVar8 = puVar8 + 1;
      uVar3 = BN_mod_word(p,(uint)*puVar8);
      if (uVar3 == 0) {
        return 0;
      }
    } while (puVar8 != (ushort *)&DAT_002e986e);
    iVar2 = BN_GENCB_call(cb,1,-1);
    if (iVar2 == 0) {
      return -1;
    }
  }
  if (ctx == (BN_CTX *)0x0) {
    ctx_00 = BN_CTX_new();
    if (ctx_00 == (BN_CTX *)0x0) {
      return -1;
    }
    BN_CTX_start(ctx_00);
    pBVar1 = BN_CTX_get(ctx_00);
    r = BN_CTX_get(ctx_00);
    rnd = BN_CTX_get(ctx_00);
    if ((rnd == (BIGNUM *)0x0) || (pBVar4 = BN_copy(pBVar1,p), pBVar4 == (BIGNUM *)0x0)) {
      iVar2 = -1;
      BN_CTX_end(ctx_00);
      goto LAB_0021d224;
    }
  }
  else {
    BN_CTX_start(ctx);
    pBVar1 = BN_CTX_get(ctx);
    r = BN_CTX_get(ctx);
    rnd = BN_CTX_get(ctx);
    if (rnd == (BIGNUM *)0x0) {
      BN_CTX_end(ctx);
      return -1;
    }
    pBVar4 = BN_copy(pBVar1,p);
    ctx_00 = ctx;
    if (pBVar4 == (BIGNUM *)0x0) {
      BN_CTX_end(ctx);
      return -1;
    }
  }
  iVar2 = BN_sub_word(pBVar1,1);
  if (iVar2 != 0) {
    if (pBVar1->top == 0) {
      BN_CTX_end(ctx_00);
      iVar2 = 0;
      if (ctx != (BN_CTX *)0x0) {
        return 0;
      }
LAB_0021d224:
      BN_CTX_free(ctx_00);
      return iVar2;
    }
    iVar2 = 1;
    while (iVar5 = BN_is_bit_set(pBVar1,iVar2), iVar5 == 0) {
      iVar2 = iVar2 + 1;
    }
    iVar5 = BN_rshift(r,pBVar1,iVar2);
    if ((iVar5 != 0) && (mont = BN_MONT_CTX_new(), mont != (BN_MONT_CTX *)0x0)) {
      iVar5 = BN_MONT_CTX_set(mont,p,ctx_00);
      if (iVar5 == 0) {
LAB_0021d3a8:
        iVar2 = -1;
      }
      else {
        if (0 < nchecks) {
          iVar5 = 0;
          do {
            iVar6 = BN_pseudo_rand_range(rnd,pBVar1);
            if (((iVar6 == 0) || (iVar6 = BN_add_word(rnd,1), iVar6 == 0)) ||
               (iVar6 = BN_mod_exp_mont(rnd,rnd,r,p,ctx_00,mont), iVar6 == 0)) goto LAB_0021d3a8;
            if ((((rnd->top != 1) || (*rnd->d != 1)) || (rnd->neg != 0)) &&
               (iVar6 = BN_cmp(rnd,pBVar1), iVar6 != 0)) {
              iVar6 = iVar2;
              do {
                iVar6 = iVar6 + -1;
                if (iVar6 == 0) {
LAB_0021d362:
                  iVar2 = 0;
                  goto LAB_0021d36a;
                }
                iVar7 = BN_mod_mul(rnd,rnd,rnd,p,ctx_00);
                if (iVar7 == 0) goto LAB_0021d3a8;
                if (((rnd->top == 1) && (*rnd->d == 1)) && (rnd->neg == 0)) goto LAB_0021d362;
                iVar7 = BN_cmp(rnd,pBVar1);
              } while (iVar7 != 0);
            }
            iVar6 = BN_GENCB_call(cb,1,iVar5);
            if (iVar6 == 0) goto LAB_0021d3a8;
            iVar5 = iVar5 + 1;
          } while (iVar5 != nchecks);
        }
        iVar2 = 1;
      }
LAB_0021d36a:
      BN_CTX_end(ctx_00);
      if (ctx == (BN_CTX *)0x0) {
        BN_CTX_free(ctx_00);
      }
      BN_MONT_CTX_free(mont);
      return iVar2;
    }
  }
  BN_CTX_end(ctx_00);
  if (ctx == (BN_CTX *)0x0) {
    BN_CTX_free(ctx_00);
    return -1;
  }
  return -1;
}
