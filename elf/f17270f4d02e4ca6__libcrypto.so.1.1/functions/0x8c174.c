// 功能：实现 BN_div：处理相关业务逻辑；调用 ERR_put_error、BN_get_flags、BN_is_zero、BN_ucmp、BN_copy，使用字符串 "crypto/bn/bn_div.c"，并访问全局量 LAB_0008c306，根据条件分支处理。
// 名称：BN_div
// 地址：0x8c174
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_div(BIGNUM *dv,BIGNUM *rem,BIGNUM *m,BIGNUM *d,BN_CTX *ctx)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  BIGNUM *pBVar6;
  BIGNUM *r;
  BIGNUM *r_00;
  uint uVar7;
  int iVar8;
  uint uVar9;
  ulong *puVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  int iVar14;
  ulong *puVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  longlong lVar19;
  undefined8 uVar20;
  BIGNUM *local_a0;
  uint *local_84;
  int local_80;
  uint local_68;
  uint uStack_64;
  uint local_5c;
  BIGNUM local_3c;

  if (((0 < m->top) && (m->d[m->top + 0x3fffffff] == 0)) ||
     ((0 < d->top && (d->d[d->top + 0x3fffffff] == 0)))) {
    ERR_put_error(3,0x6b,0x6b,"crypto/bn/bn_div.c",0x9a);
    return 0;
  }
  iVar4 = BN_get_flags(m,4);
  if ((iVar4 == 0) && (iVar4 = BN_get_flags(d,4), iVar4 == 0)) {
    iVar4 = BN_is_zero(d);
    if (iVar4 != 0) goto LAB_0008c306;
    iVar5 = BN_ucmp(m,d);
    iVar4 = 0;
    if (iVar5 < 0) {
      if ((rem != (BIGNUM *)0x0) && (pBVar6 = BN_copy(rem,m), pBVar6 == (BIGNUM *)0x0)) {
        return 0;
      }
      if (dv != (BIGNUM *)0x0) {
        BN_set_word(dv,0);
      }
      return 1;
    }
  }
  else {
    iVar4 = 1;
    iVar5 = BN_is_zero(d);
    if (iVar5 != 0) {
LAB_0008c306:
      ERR_put_error(3,0x6b,0x67,"crypto/bn/bn_div.c",0xb0);
      return 0;
    }
  }
  BN_CTX_start(ctx);
  local_a0 = dv;
  if (dv == (BIGNUM *)0x0) {
    local_a0 = BN_CTX_get(ctx);
  }
  pBVar6 = BN_CTX_get(ctx);
  r = BN_CTX_get(ctx);
  r_00 = BN_CTX_get(ctx);
  if (r_00 != (BIGNUM *)0x0) {
    uVar7 = BN_num_bits(d);
    uVar13 = uVar7 & 0x1f;
    if (-1 < (int)-uVar7) {
      uVar13 = -(-uVar7 & 0x1f);
    }
    iVar5 = BN_lshift(r_00,d,0x20 - uVar13);
    if (iVar5 != 0) {
      r_00->neg = 0;
      iVar5 = BN_lshift(r,m,0x40 - uVar13);
      if (iVar5 != 0) {
        r->neg = 0;
        if (iVar4 == 0) {
          local_80 = r->top;
          local_3c.d = r->d;
        }
        else if (r_00->top + 1 < r->top) {
          iVar5 = FUN_00090cb4(r,r->top + 1);
          if (iVar5 == 0) goto LAB_0008c21e;
          local_3c.d = r->d;
          local_3c.d[r->top] = 0;
          local_80 = r->top + 1;
          r->top = local_80;
        }
        else {
          iVar5 = FUN_00090cb4(r,r_00->top + 2);
          if (iVar5 == 0) goto LAB_0008c21e;
          local_80 = r_00->top;
          iVar5 = r->top;
          if (local_80 + 1 < iVar5) {
            local_3c.d = r->d;
          }
          else {
            local_3c.d = r->d;
            puVar10 = local_3c.d + iVar5;
            do {
              *puVar10 = 0;
              local_80 = r_00->top;
              bVar18 = iVar5 <= local_80;
              iVar5 = iVar5 + 1;
              puVar10 = puVar10 + 1;
            } while (bVar18);
          }
          local_80 = local_80 + 2;
          r->top = local_80;
        }
        iVar5 = r_00->top;
        iVar14 = local_80 - iVar5;
        local_3c.d = local_3c.d + iVar14;
        local_3c.dmax = r->dmax - iVar14;
        local_3c.neg = 0;
        local_3c.flags = 2;
        uVar7 = r_00->d[iVar5 + 0x3fffffff];
        if (iVar5 == 1) {
          local_5c = 0;
        }
        else {
          local_5c = r_00->d[iVar5 + 0x3ffffffe];
        }
        puVar10 = r->d;
        local_3c.top = iVar5;
        iVar8 = FUN_00090cb4(local_a0,iVar14 + 1);
        if (iVar8 != 0) {
          uVar9 = d->neg;
          uVar11 = m->neg;
          local_a0->top = iVar14 - iVar4;
          puVar15 = local_a0->d;
          local_a0->neg = uVar11 ^ uVar9;
          iVar8 = FUN_00090cb4(pBVar6,iVar5 + 1);
          if (iVar8 != 0) {
            if (iVar4 == 0) {
              iVar8 = BN_ucmp(&local_3c,r_00);
              if (iVar8 < 0) {
                iVar8 = local_a0->top + -1;
                local_a0->top = iVar8;
              }
              else {
                FUN_0008aa6c(local_3c.d,local_3c.d,r_00->d,iVar5);
                puVar15[iVar14 + -1] = 1;
                iVar8 = local_a0->top;
              }
            }
            else {
              iVar8 = local_a0->top;
            }
            iVar2 = iVar14 * 4 + -4;
            if (iVar8 == 0) {
              local_a0->neg = 0;
              iVar2 = iVar14 * 4;
            }
            local_84 = (uint *)((int)puVar15 + iVar2);
            if (1 < iVar14) {
              iVar8 = local_80 + 0x3fffffff;
              lVar19 = VectorShiftRight(CONCAT44(local_5c,local_5c),0x20);
              local_80 = 0;
              puVar10 = puVar10 + iVar8;
              do {
                if (uVar7 == *puVar10) {
                  uVar9 = 0xffffffff;
                }
                else {
                  uVar12 = puVar10[-1];
                  uVar9 = FUN_00171828(uVar12,*puVar10,uVar7,0);
                  uVar17 = puVar10[-2];
                  uVar20 = VectorShiftRight(CONCAT44(uVar17,uVar17),0x20);
                  lVar1 = (ulonglong)uVar9 * (ulonglong)local_5c;
                  uVar11 = (uint)((ulonglong)lVar1 >> 0x20);
                  uVar16 = uVar12 - uVar7 * uVar9;
                  bVar18 = uVar11 <= uVar16;
                  if (uVar16 == uVar11) {
                    bVar18 = (uint)lVar1 <= uVar17;
                  }
                  if ((!bVar18) && (uVar9 = uVar9 - 1, !CARRY4(uVar7,uVar16))) {
                    local_68 = (uint)uVar20;
                    uStack_64 = (uint)((ulonglong)uVar20 >> 0x20);
                    do {
                      uVar16 = uVar7 + uVar16;
                      lVar3 = lVar1 - lVar19;
                      uVar11 = (uint)((ulonglong)lVar3 >> 0x20);
                      lVar1 = lVar1 - lVar19;
                      bVar18 = uVar11 <= (uVar16 | uStack_64);
                      if ((uVar16 | uStack_64) == uVar11) {
                        bVar18 = (uint)lVar3 <= local_68;
                      }
                    } while ((!bVar18) && (uVar9 = uVar9 - 1, !CARRY4(uVar7,uVar16)));
                  }
                }
                uVar12 = FUN_0008a7cc(pBVar6->d,r_00->d,iVar5,uVar9);
                local_3c.d = local_3c.d + -1;
                pBVar6->d[iVar5 + 0x40000000] = uVar12;
                iVar8 = FUN_0008aa6c(local_3c.d,local_3c.d,pBVar6->d,iVar5 + 1);
                if (iVar8 != 0) {
                  uVar9 = uVar9 - 1;
                  iVar8 = FUN_0008a93c(local_3c.d,local_3c.d,r_00->d,iVar5);
                  if (iVar8 != 0) {
                    *puVar10 = *puVar10 + 1;
                  }
                }
                local_84 = local_84 + -1;
                *local_84 = uVar9;
                local_80 = local_80 + 1;
                puVar10 = puVar10 + -1;
              } while (local_80 != iVar14 + -1);
            }
            FUN_00090da4(r);
            if (rem != (BIGNUM *)0x0) {
              iVar14 = m->neg;
              BN_rshift(rem,r,0x40 - uVar13);
              iVar5 = BN_is_zero(rem);
              if (iVar5 == 0) {
                rem->neg = iVar14;
              }
            }
            if (iVar4 != 0) {
              FUN_00090da4(local_a0);
            }
            BN_CTX_end(ctx);
            return 1;
          }
        }
      }
    }
  }
LAB_0008c21e:
  BN_CTX_end(ctx);
  return 0;
}
