// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_CTX_start、BN_CTX_get、BN_init、BN_MONT_CTX_set_locked、BN_num_bits，操作全局量 LAB_001c9392、LAB_001c93d4，根据条件分支处理，包含循环遍历。
// 名称：FUN_001c90c0
// 地址：0x1c90c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c90c0(BIGNUM *param_1,BIGNUM *param_2,int param_3,BN_CTX *param_4)

{
  BIGNUM *pBVar1;
  BIGNUM *pBVar2;
  BIGNUM *r;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  ulong *puVar7;
  undefined4 uVar8;
  code *pcVar9;
  BIGNUM *pBVar10;
  BN_MONT_CTX *pBVar11;
  BIGNUM *local_98;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  uint local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  uint local_68;
  BIGNUM local_64;
  BIGNUM local_50;
  BIGNUM local_3c;

  BN_CTX_start(param_4);
  pBVar1 = BN_CTX_get(param_4);
  pBVar2 = BN_CTX_get(param_4);
  r = BN_CTX_get(param_4);
  uVar3 = *(uint *)(param_3 + 0x3c);
  if ((int)(uVar3 << 0x17) < 0) {
    pBVar10 = *(BIGNUM **)(param_3 + 0x1c);
    local_98 = *(BIGNUM **)(param_3 + 0x20);
  }
  else {
    pBVar10 = &local_50;
    BN_init(pBVar10);
    puVar6 = *(undefined4 **)(param_3 + 0x1c);
    local_98 = &local_3c;
    local_50.d = (ulong *)*puVar6;
    local_50.top = puVar6[1];
    local_50.dmax = puVar6[2];
    local_50.neg = puVar6[3];
    local_50.flags = local_50.flags & 1U | 6 | puVar6[4] & 0xfffffffe;
    BN_init(local_98);
    puVar6 = *(undefined4 **)(param_3 + 0x20);
    uVar3 = *(uint *)(param_3 + 0x3c);
    local_3c.d = (ulong *)*puVar6;
    local_3c.top = puVar6[1];
    local_3c.dmax = puVar6[2];
    local_3c.neg = puVar6[3];
    local_3c.flags = local_3c.flags & 1U | 6 | puVar6[4] & 0xfffffffe;
  }
  if ((int)(uVar3 << 0x1d) < 0) {
    pBVar11 = BN_MONT_CTX_set_locked((BN_MONT_CTX **)(param_3 + 0x44),9,pBVar10,param_4);
    if ((pBVar11 == (BN_MONT_CTX *)0x0) ||
       (pBVar11 = BN_MONT_CTX_set_locked((BN_MONT_CTX **)(param_3 + 0x48),9,local_98,param_4),
       pBVar11 == (BN_MONT_CTX *)0x0)) goto LAB_001c9392;
    if (*(code **)(*(int *)(param_3 + 8) + 0x18) != BN_mod_exp_mont) {
LAB_001c93d4:
      uVar3 = *(uint *)(param_3 + 0x3c);
      goto LAB_001c9106;
    }
    iVar4 = BN_num_bits(local_98);
    iVar5 = BN_num_bits(pBVar10);
    if (iVar4 != iVar5) goto LAB_001c93d4;
    if (((((*(int *)(param_3 + 0x3c) << 0x1e < 0) &&
          (pBVar11 = BN_MONT_CTX_set_locked
                               ((BN_MONT_CTX **)(param_3 + 0x40),9,*(BIGNUM **)(param_3 + 0x10),
                                param_4), pBVar11 == (BN_MONT_CTX *)0x0)) ||
         ((iVar4 = bn_from_mont_fixed_top(pBVar2,param_2,*(undefined4 *)(param_3 + 0x48),param_4),
          iVar4 == 0 ||
          (((iVar4 = bn_to_mont_fixed_top(pBVar2,pBVar2,*(undefined4 *)(param_3 + 0x48),param_4),
            iVar4 == 0 ||
            (iVar4 = BN_mod_exp_mont_consttime
                               (pBVar2,pBVar2,*(BIGNUM **)(param_3 + 0x28),
                                *(BIGNUM **)(param_3 + 0x20),param_4,
                                *(BN_MONT_CTX **)(param_3 + 0x48)), iVar4 == 0)) ||
           ((iVar4 = bn_from_mont_fixed_top(pBVar1,param_2,*(undefined4 *)(param_3 + 0x44),param_4),
            iVar4 == 0 ||
            (((iVar4 = bn_to_mont_fixed_top(pBVar1,pBVar1,*(undefined4 *)(param_3 + 0x44),param_4),
              iVar4 == 0 ||
              (iVar4 = BN_mod_exp_mont_consttime
                                 (pBVar1,pBVar1,*(BIGNUM **)(param_3 + 0x24),
                                  *(BIGNUM **)(param_3 + 0x1c),param_4,
                                  *(BN_MONT_CTX **)(param_3 + 0x44)), iVar4 == 0)) ||
             (iVar4 = bn_mod_sub_fixed_top(pBVar1,pBVar1,pBVar2,*(undefined4 *)(param_3 + 0x1c)),
             iVar4 == 0)))))))))) ||
        ((iVar4 = bn_to_mont_fixed_top(pBVar1,pBVar1,*(undefined4 *)(param_3 + 0x44),param_4),
         iVar4 == 0 ||
         (iVar4 = bn_mul_mont_fixed_top
                            (pBVar1,pBVar1,*(undefined4 *)(param_3 + 0x2c),
                             *(undefined4 *)(param_3 + 0x44),param_4), iVar4 == 0)))) ||
       ((iVar4 = bn_mul_fixed_top(param_1,pBVar1,*(undefined4 *)(param_3 + 0x20),param_4),
        iVar4 == 0 ||
        (iVar4 = bn_mod_add_fixed_top(param_1,param_1,pBVar2,*(undefined4 *)(param_3 + 0x10)),
        iVar4 == 0)))) goto LAB_001c9392;
LAB_001c92d6:
    pBVar1 = *(BIGNUM **)(param_3 + 0x14);
    if ((pBVar1 == (BIGNUM *)0x0) ||
       (pBVar2 = *(BIGNUM **)(param_3 + 0x10), pBVar2 == (BIGNUM *)0x0)) {
LAB_001c95ce:
      iVar4 = param_1->top;
      if (0 < iVar4) {
        puVar7 = param_1->d + iVar4 + 0x3fffffff;
        do {
          if (*puVar7 != 0) break;
          iVar4 = iVar4 + -1;
          puVar7 = puVar7 + -1;
        } while (iVar4 != 0);
LAB_001c9368:
        param_1->top = iVar4;
      }
LAB_001c936e:
      if (iVar4 == 0) {
        uVar8 = 1;
        param_1->neg = 0;
      }
      else {
        uVar8 = 1;
      }
      goto LAB_001c9394;
    }
    pBVar11 = *(BN_MONT_CTX **)(param_3 + 0x40);
    pcVar9 = *(code **)(*(int *)(param_3 + 8) + 0x18);
    if (pcVar9 == BN_mod_exp_mont) {
      iVar4 = BN_mod_exp_mont(r,param_1,pBVar1,pBVar2,param_4,pBVar11);
    }
    else {
      iVar4 = param_1->top;
      if (0 < iVar4) {
        do {
          if (param_1->d[iVar4 + -1] != 0) break;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        param_1->top = iVar4;
      }
      if (iVar4 == 0) {
        param_1->neg = 0;
      }
      iVar4 = (*pcVar9)(r,param_1,pBVar1,pBVar2,param_4,pBVar11);
    }
    if ((iVar4 != 0) && (iVar4 = BN_sub(r,r,param_2), iVar4 != 0)) {
      if (r->top == 0) {
        iVar4 = param_1->top;
        if (0 < iVar4) {
          do {
            if (param_1->d[iVar4 + -1] != 0) break;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          goto LAB_001c9368;
        }
        goto LAB_001c936e;
      }
      iVar4 = BN_div((BIGNUM *)0x0,r,r,*(BIGNUM **)(param_3 + 0x10),param_4);
      if ((iVar4 != 0) &&
         ((r->neg == 0 || (iVar4 = BN_add(r,r,*(BIGNUM **)(param_3 + 0x10)), iVar4 != 0)))) {
        if (r->top != 0) {
          pBVar1 = *(BIGNUM **)(param_3 + 0x18);
          if (-1 < *(int *)(param_3 + 0x3c) << 0x17) {
            local_3c.d = pBVar1->d;
            local_3c.top = pBVar1->top;
            local_3c.dmax = pBVar1->dmax;
            local_3c.neg = pBVar1->neg;
            local_3c.flags = local_3c.flags & 1U | 6 | pBVar1->flags & 0xfffffffeU;
            pBVar1 = &local_3c;
          }
          iVar4 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                            (param_1,param_2,pBVar1,*(undefined4 *)(param_3 + 0x10),param_4,
                             *(undefined4 *)(param_3 + 0x40));
          uVar8 = 0;
          if (iVar4 == 0) goto LAB_001c9394;
        }
        goto LAB_001c95ce;
      }
    }
  }
  else {
LAB_001c9106:
    if ((int)(uVar3 << 0x1e) < 0) {
      pBVar11 = BN_MONT_CTX_set_locked
                          ((BN_MONT_CTX **)(param_3 + 0x40),9,*(BIGNUM **)(param_3 + 0x10),param_4);
      if (pBVar11 == (BN_MONT_CTX *)0x0) goto LAB_001c9392;
      uVar3 = *(uint *)(param_3 + 0x3c);
    }
    if ((uVar3 & 0x100) == 0) {
      local_64.d = param_2->d;
      local_64.top = param_2->top;
      local_64.flags = param_2->flags & 0xfffffffeU | local_64.flags & 1U | 6;
      local_64.dmax = param_2->dmax;
      local_64.neg = param_2->neg;
      iVar4 = BN_div((BIGNUM *)0x0,pBVar1,&local_64,*(BIGNUM **)(param_3 + 0x20),param_4);
      if (iVar4 != 0) {
        iVar4 = *(int *)(param_3 + 0x3c);
        puVar6 = *(undefined4 **)(param_3 + 0x28);
joined_r0x001c9452:
        if (-1 < iVar4 << 0x17) {
          local_78 = *puVar6;
          local_74 = puVar6[1];
          local_70 = puVar6[2];
          local_6c = puVar6[3];
          local_68 = local_68 & 1 | 6 | puVar6[4] & 0xfffffffe;
          puVar6 = &local_78;
        }
        iVar4 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                          (pBVar2,pBVar1,puVar6,*(undefined4 *)(param_3 + 0x20),param_4,
                           *(undefined4 *)(param_3 + 0x48));
        if (iVar4 != 0) {
          if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
            local_64.d = param_2->d;
            local_64.top = param_2->top;
            local_64.flags = param_2->flags & 0xfffffffeU | local_64.flags & 1U | 6;
            local_64.dmax = param_2->dmax;
            local_64.neg = param_2->neg;
            iVar4 = BN_div((BIGNUM *)0x0,pBVar1,&local_64,*(BIGNUM **)(param_3 + 0x1c),param_4);
          }
          else {
            iVar4 = BN_div((BIGNUM *)0x0,pBVar1,param_2,*(BIGNUM **)(param_3 + 0x1c),param_4);
          }
          if (iVar4 != 0) {
            puVar6 = *(undefined4 **)(param_3 + 0x24);
            if (-1 < *(int *)(param_3 + 0x3c) << 0x17) {
              local_8c = *puVar6;
              local_88 = puVar6[1];
              local_84 = puVar6[2];
              local_80 = puVar6[3];
              local_7c = local_7c & 1 | 6 | puVar6[4] & 0xfffffffe;
              puVar6 = &local_8c;
            }
            iVar4 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                              (param_1,pBVar1,puVar6,*(undefined4 *)(param_3 + 0x1c),param_4,
                               *(undefined4 *)(param_3 + 0x44));
            if ((((iVar4 != 0) && (iVar4 = BN_sub(param_1,param_1,pBVar2), iVar4 != 0)) &&
                ((param_1->neg == 0 ||
                 (iVar4 = BN_add(param_1,param_1,*(BIGNUM **)(param_3 + 0x1c)), iVar4 != 0)))) &&
               (iVar4 = BN_mul(pBVar1,param_1,*(BIGNUM **)(param_3 + 0x2c),param_4), iVar4 != 0)) {
              if (*(int *)(param_3 + 0x3c) << 0x17 < 0) {
                pBVar10 = pBVar1;
              }
              else {
                local_50.d = pBVar1->d;
                local_50.top = pBVar1->top;
                local_50.flags = local_50.flags & 1U | 6 | pBVar1->flags & 0xfffffffeU;
                local_50.dmax = pBVar1->dmax;
                local_50.neg = pBVar1->neg;
                pBVar10 = &local_50;
              }
              iVar4 = BN_div((BIGNUM *)0x0,param_1,pBVar10,*(BIGNUM **)(param_3 + 0x1c),param_4);
              if ((iVar4 != 0) &&
                 ((((param_1->neg == 0 ||
                    (iVar4 = BN_add(param_1,param_1,*(BIGNUM **)(param_3 + 0x1c)), iVar4 != 0)) &&
                   (iVar4 = BN_mul(pBVar1,param_1,*(BIGNUM **)(param_3 + 0x20),param_4), iVar4 != 0)
                   ) && (iVar4 = BN_add(param_1,pBVar1,pBVar2), iVar4 != 0)))) goto LAB_001c92d6;
            }
          }
        }
      }
    }
    else {
      iVar4 = BN_div((BIGNUM *)0x0,pBVar1,param_2,*(BIGNUM **)(param_3 + 0x20),param_4);
      if (iVar4 != 0) {
        iVar4 = *(int *)(param_3 + 0x3c);
        puVar6 = *(undefined4 **)(param_3 + 0x28);
        goto joined_r0x001c9452;
      }
    }
  }
LAB_001c9392:
  uVar8 = 0;
LAB_001c9394:
  BN_CTX_end(param_4);
  return uVar8;
}
