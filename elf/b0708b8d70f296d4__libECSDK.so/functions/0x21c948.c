// 功能：实现 BN_mod_sqrt：处理相关业务逻辑；调用 ERR_put_error、BN_is_bit_set、BN_set_word、BN_new、BN_free，使用字符串 "bn_sqrt.c"，并访问全局量 LAB_0021cad2，根据条件分支处理。
// 名称：BN_mod_sqrt
// 地址：0x21c948
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIGNUM * BN_mod_sqrt(BIGNUM *ret,BIGNUM *a,BIGNUM *n,BN_CTX *ctx)

{
  BIGNUM *pBVar1;
  BIGNUM *pBVar2;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *r_01;
  int iVar3;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  BIGNUM *r_02;
  ulong uVar10;

  iVar7 = n->top;
  if (iVar7 < 1) goto LAB_0021cad2;
  uVar8 = *n->d;
  uVar10 = uVar8 & 1;
  if (uVar10 == 0) {
    if (iVar7 != 1) goto LAB_0021cad2;
LAB_0021c974:
    if (uVar8 != 2) {
LAB_0021cad2:
      ERR_put_error(3,0x79,0x70,"bn_sqrt.c",0x5b);
      return (BIGNUM *)0x0;
    }
    if (ret != (BIGNUM *)0x0) {
      uVar10 = BN_is_bit_set(a,0);
      iVar7 = BN_set_word(ret,uVar10);
joined_r0x0021cac4:
      if (iVar7 == 0) {
        return (BIGNUM *)0x0;
      }
      return ret;
    }
    pBVar5 = BN_new();
    if (pBVar5 != (BIGNUM *)0x0) {
      uVar10 = BN_is_bit_set(a,0);
      iVar7 = BN_set_word(pBVar5,uVar10);
      if (iVar7 == 0) {
        BN_free(pBVar5);
        return (BIGNUM *)0x0;
      }
      return pBVar5;
    }
  }
  else {
    if (iVar7 == 1 && uVar8 == 1) goto LAB_0021c974;
    if (a->top == 0) {
      if (ret != (BIGNUM *)0x0) {
        iVar7 = BN_set_word(ret,0);
        goto joined_r0x0021cac4;
      }
LAB_0021c9b4:
      pBVar5 = BN_new();
      if (pBVar5 != (BIGNUM *)0x0) {
        if (((a->top != 1) || (*a->d != 1)) || (a->neg != 0)) {
          uVar10 = 0;
        }
LAB_0021cb26:
        iVar7 = BN_set_word(pBVar5,uVar10);
        if (iVar7 != 0) {
          return pBVar5;
        }
        if (ret == pBVar5) {
          return (BIGNUM *)0x0;
        }
        BN_free(pBVar5);
        return (BIGNUM *)0x0;
      }
    }
    else {
      if (((a->top == 1) && (*a->d == 1)) && (a->neg == 0)) {
        if (ret != (BIGNUM *)0x0) {
          pBVar5 = ret;
          goto LAB_0021cb26;
        }
        goto LAB_0021c9b4;
      }
      BN_CTX_start(ctx);
      pBVar5 = BN_CTX_get(ctx);
      pBVar1 = BN_CTX_get(ctx);
      pBVar2 = BN_CTX_get(ctx);
      r = BN_CTX_get(ctx);
      r_00 = BN_CTX_get(ctx);
      r_01 = BN_CTX_get(ctx);
      if (r_01 != (BIGNUM *)0x0) {
        if (ret == (BIGNUM *)0x0) {
          pBVar4 = BN_new();
          if (pBVar4 != (BIGNUM *)0x0) {
            iVar7 = BN_nnmod(pBVar5,a,n,ctx);
            r_02 = pBVar4;
            if (iVar7 != 0) goto LAB_0021ca34;
LAB_0021cab4:
            r_02 = (BIGNUM *)0x0;
            BN_clear_free(pBVar4);
            goto LAB_0021c9c2;
          }
        }
        else {
          iVar7 = BN_nnmod(pBVar5,a,n,ctx);
          if (iVar7 != 0) {
            r_02 = ret;
LAB_0021ca34:
            iVar7 = 1;
            while (iVar3 = BN_is_bit_set(n,iVar7), iVar3 == 0) {
              iVar7 = iVar7 + 1;
            }
            if (iVar7 == 1) {
              iVar7 = BN_rshift(pBVar2,n,2);
              if (iVar7 != 0) {
                pBVar2->neg = 0;
                iVar7 = BN_add_word(pBVar2,1);
                if (iVar7 != 0) {
                  pBVar1 = (BIGNUM *)BN_mod_exp(r_02,pBVar5,pBVar2,n,ctx);
joined_r0x0021cc86:
                  if ((pBVar1 != (BIGNUM *)0x0) && (iVar7 = BN_mod_sqr(r_00,r_02,n,ctx), iVar7 != 0)
                     ) {
                    iVar7 = BN_cmp(r_00,pBVar5);
                    if (iVar7 == 0) goto LAB_0021c9c2;
                    iVar7 = 0x18a;
LAB_0021cc46:
                    ERR_put_error(3,0x79,0x6f,"bn_sqrt.c",iVar7);
                  }
                }
              }
            }
            else if (iVar7 == 2) {
              iVar7 = BN_mod_lshift1_quick(r,pBVar5,n);
              if ((iVar7 != 0) && (iVar7 = BN_rshift(pBVar2,n,3), iVar7 != 0)) {
                pBVar2->neg = 0;
                iVar7 = BN_mod_exp(pBVar1,r,pBVar2,n,ctx);
                if ((iVar7 != 0) &&
                   ((((iVar7 = BN_mod_sqr(r_01,pBVar1,n,ctx), iVar7 != 0 &&
                      (iVar7 = BN_mod_mul(r,r,r_01,n,ctx), iVar7 != 0)) &&
                     (iVar7 = BN_sub_word(r,1), iVar7 != 0)) &&
                    ((iVar7 = BN_mod_mul(r_00,pBVar5,pBVar1,n,ctx), iVar7 != 0 &&
                     (iVar7 = BN_mod_mul(r_00,r_00,r,n,ctx), iVar7 != 0)))))) {
LAB_0021cc10:
                  pBVar1 = BN_copy(r_02,r_00);
                  goto joined_r0x0021cc86;
                }
              }
            }
            else {
              pBVar4 = BN_copy(pBVar2,n);
              if (pBVar4 != (BIGNUM *)0x0) {
                uVar10 = 2;
                pBVar2->neg = 0;
                do {
                  if ((int)uVar10 < 0x16) {
LAB_0021caa4:
                    iVar3 = BN_set_word(r_01,uVar10);
                    if (iVar3 == 0) goto LAB_0021cab0;
                  }
                  else {
                    iVar3 = BN_num_bits(n);
                    iVar3 = BN_pseudo_rand(r_01,iVar3,0,0);
                    if (iVar3 == 0) goto LAB_0021cab0;
                    iVar3 = BN_ucmp(r_01,n);
                    if (-1 < iVar3) {
                      if (n->neg == 0) {
                        pcVar9 = BN_sub;
                      }
                      else {
                        pcVar9 = BN_add;
                      }
                      iVar3 = (*pcVar9)(r_01,r_01,n);
                      if (iVar3 == 0) goto LAB_0021cab0;
                    }
                    if (r_01->top == 0) goto LAB_0021caa4;
                  }
                  iVar3 = BN_kronecker(r_01,pBVar2,ctx);
                  if (iVar3 < -1) goto LAB_0021cab0;
                  if (iVar3 == 0) {
                    iVar7 = 0xf9;
LAB_0021cca8:
                    ERR_put_error(3,0x79,0x70,"bn_sqrt.c",iVar7);
                    goto LAB_0021cab0;
                  }
                  if (iVar3 != 1) {
                    if (iVar3 == -1) {
                      iVar3 = BN_rshift(pBVar2,pBVar2,iVar7);
                      if ((iVar3 == 0) || (iVar3 = BN_mod_exp(r_01,r_01,pBVar2,n,ctx), iVar3 == 0))
                      goto LAB_0021cab0;
                      if ((r_01->top == 1) && ((*r_01->d == 1 && (r_01->neg == 0)))) {
                        iVar7 = 0x114;
                        goto LAB_0021cca8;
                      }
                      iVar3 = BN_rshift1(r,pBVar2);
                      if (iVar3 == 0) goto LAB_0021cab0;
                      if (r->top == 0) {
                        iVar3 = BN_nnmod(r,pBVar5,n,ctx);
                        if (iVar3 == 0) goto LAB_0021cab0;
                        if (r->top == 0) {
LAB_0021cdea:
                          BN_set_word(r_02,0);
                          goto LAB_0021c9c2;
                        }
                        iVar3 = BN_set_word(r_00,1);
                        if (iVar3 == 0) goto LAB_0021cab0;
                      }
                      else {
                        iVar3 = BN_mod_exp(r_00,pBVar5,r,n,ctx);
                        if (iVar3 == 0) goto LAB_0021cab0;
                        if (r_00->top == 0) goto LAB_0021cdea;
                      }
                      iVar3 = BN_mod_sqr(pBVar1,r_00,n,ctx);
                      if (((iVar3 == 0) ||
                          (iVar3 = BN_mod_mul(pBVar1,pBVar1,pBVar5,n,ctx), iVar3 == 0)) ||
                         (iVar3 = BN_mod_mul(r_00,r_00,pBVar5,n,ctx), iVar3 == 0))
                      goto LAB_0021cab0;
                      goto LAB_0021cd78;
                    }
                    break;
                  }
                  uVar10 = uVar10 + 1;
                } while (uVar10 != 0x52);
                ERR_put_error(3,0x79,0x71,"bn_sqrt.c",0x105);
              }
            }
LAB_0021cab0:
            pBVar4 = r_02;
            if (ret != r_02) goto LAB_0021cab4;
          }
        }
      }
    }
  }
  r_02 = (BIGNUM *)0x0;
LAB_0021c9c2:
  BN_CTX_end(ctx);
  return r_02;
LAB_0021cd78:
  if (((pBVar1->top == 1) && (*pBVar1->d == 1)) && (pBVar1->neg == 0)) goto LAB_0021cc10;
  iVar3 = BN_mod_sqr(r,pBVar1,n,ctx);
  if (iVar3 == 0) goto LAB_0021cab0;
  iVar3 = 1;
  while (((r->top != 1 || (*r->d != 1)) || (r->neg != 0))) {
    iVar3 = iVar3 + 1;
    if (iVar7 == iVar3) {
      iVar7 = 0x168;
      goto LAB_0021cc46;
    }
    iVar6 = BN_mod_mul(r,r,r,n,ctx);
    if (iVar6 == 0) goto LAB_0021cab0;
  }
  pBVar2 = BN_copy(r,r_01);
  if (pBVar2 == (BIGNUM *)0x0) goto LAB_0021cab0;
  iVar7 = iVar7 - iVar3;
  while (iVar7 = iVar7 + -1, 0 < iVar7) {
    iVar6 = BN_mod_sqr(r,r,n,ctx);
    if (iVar6 == 0) goto LAB_0021cab0;
  }
  iVar7 = BN_mod_mul(r_01,r,r,n,ctx);
  if (((iVar7 == 0) || (iVar7 = BN_mod_mul(r_00,r_00,r,n,ctx), iVar7 == 0)) ||
     (iVar6 = BN_mod_mul(pBVar1,pBVar1,r_01,n,ctx), iVar7 = iVar3, iVar6 == 0)) goto LAB_0021cab0;
  goto LAB_0021cd78;
}
