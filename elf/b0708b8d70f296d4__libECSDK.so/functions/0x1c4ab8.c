// 功能：实现 BN_mod_inverse：处理相关业务逻辑；调用 BN_CTX_start、BN_CTX_get、BN_set_word、BN_copy、BN_ucmp，使用字符串 "bn_gcd.c"，并访问全局量 LAB_001c4d90，根据条件分支处理。
// 名称：BN_mod_inverse
// 地址：0x1c4ab8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIGNUM * BN_mod_inverse(BIGNUM *ret,BIGNUM *a,BIGNUM *n,BN_CTX *ctx)

{
  BIGNUM *pBVar1;
  BIGNUM *pBVar2;
  BIGNUM *pBVar3;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  BIGNUM *pBVar6;
  BIGNUM *pBVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  int iVar11;
  BIGNUM *local_64;
  BIGNUM *local_5c;
  BIGNUM local_50;
  BIGNUM local_3c;

  if ((-1 < a->flags << 0x1d) && ((n->flags & 4U) == 0)) {
    BN_CTX_start(ctx);
    pBVar1 = BN_CTX_get(ctx);
    pBVar4 = BN_CTX_get(ctx);
    pBVar5 = BN_CTX_get(ctx);
    pBVar6 = BN_CTX_get(ctx);
    pBVar2 = BN_CTX_get(ctx);
    pBVar3 = BN_CTX_get(ctx);
    local_64 = BN_CTX_get(ctx);
    if (local_64 == (BIGNUM *)0x0) goto LAB_001c4d90;
    if (ret != (BIGNUM *)0x0) {
      BN_set_word(pBVar5,1);
      BN_set_word(pBVar3,0);
      pBVar7 = BN_copy(pBVar4,a);
      if ((pBVar7 == (BIGNUM *)0x0) || (pBVar7 = BN_copy(pBVar1,n), pBVar7 == (BIGNUM *)0x0))
      goto LAB_001c4c16;
      local_5c = ret;
LAB_001c4cba:
      pBVar1->neg = 0;
      if (((pBVar4->neg == 0) && (iVar11 = BN_ucmp(pBVar4,pBVar1), iVar11 < 0)) ||
         (iVar11 = BN_nnmod(pBVar4,pBVar4,pBVar1,ctx), iVar11 != 0)) {
        if (((n->top < 1) || (-1 < (int)(*n->d << 0x1f))) ||
           (iVar11 = BN_num_bits(n), 0x800 < iVar11)) {
          if (pBVar4->top != 0) {
            pBVar7 = pBVar1;
            pBVar1 = pBVar4;
            iVar11 = -1;
            do {
              pBVar4 = pBVar3;
              pBVar3 = pBVar5;
              pBVar5 = pBVar7;
              iVar8 = BN_num_bits(pBVar5);
              iVar9 = BN_num_bits(pBVar1);
              if (iVar8 != iVar9) {
                iVar8 = BN_num_bits(pBVar5);
                iVar9 = BN_num_bits(pBVar1);
                if (iVar8 != iVar9 + 1) {
                  iVar8 = BN_div(pBVar6,pBVar2,pBVar5,pBVar1,ctx);
                  goto joined_r0x001c4f64;
                }
                iVar8 = BN_lshift1(local_64,pBVar1);
                if (iVar8 != 0) {
                  iVar8 = BN_ucmp(pBVar5,local_64);
                  if (iVar8 < 0) goto LAB_001c4d72;
                  iVar8 = BN_sub(pBVar2,pBVar5,local_64);
                  if ((iVar8 != 0) && (iVar8 = BN_add(pBVar6,local_64,pBVar1), iVar8 != 0)) {
                    iVar8 = BN_ucmp(pBVar5,pBVar6);
                    if (iVar8 < 0) {
                      iVar8 = BN_set_word(pBVar6,2);
                    }
                    else {
                      iVar8 = BN_set_word(pBVar6,3);
                      if (iVar8 == 0) goto LAB_001c4d8a;
                      iVar8 = BN_sub(pBVar2,pBVar2,pBVar1);
                    }
joined_r0x001c4f64:
                    if (iVar8 != 0) goto LAB_001c4d22;
                  }
                }
LAB_001c4d8a:
                local_64 = local_5c;
                goto LAB_001c4d90;
              }
LAB_001c4d72:
              iVar8 = BN_set_word(pBVar6,1);
              if ((iVar8 == 0) || (iVar8 = BN_sub(pBVar2,pBVar5,pBVar1), iVar8 == 0))
              goto LAB_001c4d8a;
LAB_001c4d22:
              if (pBVar6->top != 1) {
                iVar8 = BN_mul(pBVar5,pBVar6,pBVar3,ctx);
                goto joined_r0x001c4d36;
              }
              uVar10 = *pBVar6->d;
              if (uVar10 == 1) {
                if (pBVar6->neg != 0) goto LAB_001c4e64;
                iVar8 = BN_add(pBVar5,pBVar3,pBVar4);
              }
              else {
                if (uVar10 == 2) {
                  if (pBVar6->neg != 0) goto LAB_001c4e64;
                  iVar8 = BN_lshift1(pBVar5,pBVar3);
                }
                else if ((uVar10 == 4) && (pBVar6->neg == 0)) {
                  iVar8 = BN_lshift(pBVar5,pBVar3,2);
                }
                else {
LAB_001c4e64:
                  pBVar7 = BN_copy(pBVar5,pBVar3);
                  if (pBVar7 == (BIGNUM *)0x0) goto LAB_001c4d8a;
                  iVar8 = BN_mul_word(pBVar5,*pBVar6->d);
                }
joined_r0x001c4d36:
                if (iVar8 == 0) goto LAB_001c4d8a;
                iVar8 = BN_add(pBVar5,pBVar5,pBVar4);
              }
              if (iVar8 == 0) goto LAB_001c4d8a;
              if (pBVar2->top == 0) goto LAB_001c4fd6;
              pBVar7 = pBVar1;
              pBVar1 = pBVar2;
              pBVar2 = pBVar4;
              iVar11 = -iVar11;
            } while( true );
          }
          goto LAB_001c509c;
        }
        while( true ) {
          if (pBVar4->top == 0) goto LAB_001c509c;
          iVar11 = 0;
          while (iVar8 = BN_is_bit_set(pBVar4,iVar11), iVar8 == 0) {
            iVar11 = iVar11 + 1;
            if ((((0 < pBVar5->top) && ((int)(*pBVar5->d << 0x1f) < 0)) &&
                (iVar8 = BN_uadd(pBVar5,pBVar5,n), iVar8 == 0)) ||
               (iVar8 = BN_rshift1(pBVar5,pBVar5), iVar8 == 0)) goto LAB_001c4e46;
          }
          if ((iVar11 != 0) && (iVar11 = BN_rshift(pBVar4,pBVar4,iVar11), iVar11 == 0)) break;
          iVar11 = 0;
          while (iVar8 = BN_is_bit_set(pBVar1,iVar11), iVar8 == 0) {
            iVar11 = iVar11 + 1;
            if ((((0 < pBVar3->top) && ((int)(*pBVar3->d << 0x1f) < 0)) &&
                (iVar8 = BN_uadd(pBVar3,pBVar3,n), iVar8 == 0)) ||
               (iVar8 = BN_rshift1(pBVar3,pBVar3), iVar8 == 0)) goto LAB_001c4e46;
          }
          if ((iVar11 != 0) && (iVar11 = BN_rshift(pBVar1,pBVar1,iVar11), iVar11 == 0)) break;
          iVar11 = BN_ucmp(pBVar4,pBVar1);
          if (iVar11 < 0) {
            iVar11 = BN_uadd(pBVar3,pBVar3,pBVar5);
            if (iVar11 == 0) break;
            iVar11 = BN_usub(pBVar1,pBVar1,pBVar4);
          }
          else {
            iVar11 = BN_uadd(pBVar5,pBVar5,pBVar3);
            if (iVar11 == 0) break;
            iVar11 = BN_usub(pBVar4,pBVar4,pBVar1);
          }
          if (iVar11 == 0) break;
        }
      }
      goto LAB_001c4e46;
    }
    local_5c = BN_new();
    if (local_5c != (BIGNUM *)0x0) {
      BN_set_word(pBVar5,1);
      BN_set_word(pBVar3,0);
      pBVar7 = BN_copy(pBVar4,a);
      if ((pBVar7 != (BIGNUM *)0x0) && (pBVar7 = BN_copy(pBVar1,n), pBVar7 != (BIGNUM *)0x0))
      goto LAB_001c4cba;
    }
    local_64 = local_5c;
    goto LAB_001c4d98;
  }
  BN_CTX_start(ctx);
  pBVar1 = BN_CTX_get(ctx);
  pBVar2 = BN_CTX_get(ctx);
  pBVar3 = BN_CTX_get(ctx);
  pBVar4 = BN_CTX_get(ctx);
  pBVar5 = BN_CTX_get(ctx);
  pBVar6 = BN_CTX_get(ctx);
  local_5c = BN_CTX_get(ctx);
  if (local_5c == (BIGNUM *)0x0) {
LAB_001c4c0e:
    if (ret == (BIGNUM *)0x0) {
LAB_001c4dd4:
      pBVar1 = local_5c;
      local_5c = (BIGNUM *)0x0;
      BN_free(pBVar1);
      goto LAB_001c4c1a;
    }
  }
  else {
    if (ret == (BIGNUM *)0x0) {
      local_5c = BN_new();
      if (local_5c != (BIGNUM *)0x0) {
        BN_set_word(pBVar3,1);
        BN_set_word(pBVar6,0);
        pBVar7 = BN_copy(pBVar2,a);
        if ((pBVar7 != (BIGNUM *)0x0) && (pBVar7 = BN_copy(pBVar1,n), pBVar7 != (BIGNUM *)0x0))
        goto LAB_001c4b4c;
      }
      goto LAB_001c4dd4;
    }
    BN_set_word(pBVar3,1);
    BN_set_word(pBVar6,0);
    pBVar7 = BN_copy(pBVar2,a);
    if ((pBVar7 != (BIGNUM *)0x0) && (pBVar7 = BN_copy(pBVar1,n), pBVar7 != (BIGNUM *)0x0)) {
      local_5c = ret;
LAB_001c4b4c:
      pBVar1->neg = 0;
      iVar11 = pBVar2->neg;
      if (iVar11 == 0) {
        iVar11 = BN_ucmp(pBVar2,pBVar1);
        if (-1 < iVar11) {
          iVar11 = pBVar2->neg;
          goto LAB_001c4b5a;
        }
      }
      else {
LAB_001c4b5a:
        local_3c.d = pBVar2->d;
        local_3c.dmax = pBVar2->dmax;
        local_3c.flags = pBVar2->flags & 0xfffffffeU | 6;
        local_3c.top = pBVar2->top;
        local_3c.neg = iVar11;
        iVar11 = BN_nnmod(pBVar2,&local_3c,pBVar1,ctx);
        if (iVar11 == 0) goto LAB_001c4c0e;
      }
      if (pBVar2->top == 0) {
LAB_001c4f1a:
        iVar11 = BN_sub(pBVar6,n,pBVar6);
        if (iVar11 != 0) {
LAB_001c4dea:
          if (((pBVar1->top == 1) && (*pBVar1->d == 1)) && (pBVar1->neg == 0)) {
            if ((pBVar6->neg == 0) && (iVar11 = BN_ucmp(pBVar6,n), iVar11 < 0)) {
              pBVar1 = BN_copy(local_5c,pBVar6);
            }
            else {
              pBVar1 = (BIGNUM *)BN_nnmod(local_5c,pBVar6,n,ctx);
            }
            if (pBVar1 != (BIGNUM *)0x0) goto LAB_001c4c1a;
          }
          else {
            ERR_put_error(3,0x8b,0x6c,"bn_gcd.c",0x2b4);
          }
        }
      }
      else {
        pBVar7 = pBVar1;
        pBVar1 = pBVar2;
        pBVar2 = pBVar6;
        iVar11 = -1;
        while( true ) {
          pBVar6 = pBVar3;
          pBVar3 = pBVar7;
          local_50.dmax = pBVar3->dmax;
          local_50.flags = pBVar3->flags & 0xfffffffeU | 6;
          local_50.d = pBVar3->d;
          local_50.top = pBVar3->top;
          local_50.neg = pBVar3->neg;
          iVar8 = BN_div(pBVar4,pBVar5,&local_50,pBVar1,ctx);
          if (((iVar8 == 0) || (iVar8 = BN_mul(pBVar3,pBVar4,pBVar6,ctx), iVar8 == 0)) ||
             (iVar8 = BN_add(pBVar3,pBVar3,pBVar2), iVar8 == 0)) break;
          if (pBVar5->top == 0) {
            if (iVar11 != 1) goto LAB_001c4dea;
            goto LAB_001c4f1a;
          }
          pBVar7 = pBVar1;
          pBVar1 = pBVar5;
          pBVar5 = pBVar2;
          pBVar2 = pBVar6;
          iVar11 = -iVar11;
        }
      }
      goto LAB_001c4c0e;
    }
  }
LAB_001c4c16:
  local_5c = (BIGNUM *)0x0;
LAB_001c4c1a:
  BN_CTX_end(ctx);
  return local_5c;
LAB_001c4fd6:
  if (iVar11 == 1) {
LAB_001c509c:
    iVar11 = BN_sub(pBVar3,n,pBVar3);
    if (iVar11 != 0) goto LAB_001c4fde;
LAB_001c4e46:
    local_64 = local_5c;
  }
  else {
LAB_001c4fde:
    if (((pBVar1->top == 1) && (*pBVar1->d == 1)) && (pBVar1->neg == 0)) {
      if ((pBVar3->neg == 0) && (iVar11 = BN_ucmp(pBVar3,n), iVar11 < 0)) {
        pBVar1 = BN_copy(local_5c,pBVar3);
      }
      else {
        pBVar1 = (BIGNUM *)BN_nnmod(local_5c,pBVar3,n,ctx);
      }
      if (pBVar1 != (BIGNUM *)0x0) goto LAB_001c4c1a;
      goto LAB_001c4e46;
    }
    local_64 = local_5c;
    ERR_put_error(3,0x6e,0x6c,"bn_gcd.c",0x20d);
  }
LAB_001c4d90:
  if (ret == (BIGNUM *)0x0) {
LAB_001c4d98:
    local_5c = (BIGNUM *)0x0;
    BN_free(local_64);
    goto LAB_001c4c1a;
  }
  goto LAB_001c4c16;
}
