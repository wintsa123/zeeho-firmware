// 功能：实现 bn_mul_fixed_top：处理相关业务逻辑；调用 BN_set_word、BN_CTX_start、BN_CTX_get、bn_expand2、bn_mul_comba8，操作全局量 LAB_001c2d48、LAB_001c2d92，根据条件分支处理，返回处理结果。
// 名称：bn_mul_fixed_top
// 地址：0x1c2d1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 bn_mul_fixed_top(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3,BN_CTX *param_4)

{
  BIGNUM *pBVar1;
  ulong uVar3;
  int iVar2;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined4 uVar10;
  ulong uVar11;
  int words;
  int iVar12;

  uVar9 = param_2->top;
  uVar11 = param_3->top;
  if (uVar11 == 0 || uVar9 == 0) {
    BN_set_word(param_1,0);
    return 1;
  }
  BN_CTX_start(param_4);
  if (param_3 == param_1 || param_2 == param_1) {
    pBVar1 = BN_CTX_get(param_4);
    if (pBVar1 != (BIGNUM *)0x0) goto LAB_001c2d48;
  }
  else {
    pBVar1 = param_1;
LAB_001c2d48:
    pBVar1->neg = param_2->neg ^ param_3->neg;
    if (uVar9 == 8 && uVar9 == uVar11) {
      if ((0xf < pBVar1->dmax) || (pBVar4 = bn_expand2(pBVar1,0x10), pBVar4 != (BIGNUM *)0x0)) {
        puVar7 = param_3->d;
        puVar6 = param_2->d;
        pBVar1->top = 0x10;
        bn_mul_comba8(pBVar1->d,puVar6,puVar7);
LAB_001c2d92:
        if (pBVar1 == param_1) {
          uVar10 = 1;
        }
        else {
          pBVar1 = BN_copy(param_1,pBVar1);
          uVar10 = 0;
          if (pBVar1 != (BIGNUM *)0x0) {
            uVar10 = 1;
          }
        }
        goto LAB_001c2da8;
      }
    }
    else {
      uVar3 = uVar9;
      if (0xf < (int)uVar9) {
        uVar3 = uVar11;
      }
      words = uVar9 + uVar11;
      if (((int)uVar3 < 0x10) || (2 < (uVar9 - uVar11) + 1)) {
        if ((words <= pBVar1->dmax) || (pBVar4 = bn_expand2(pBVar1,words), pBVar4 != (BIGNUM *)0x0))
        {
          puVar7 = param_3->d;
          puVar6 = param_2->d;
          pBVar1->top = words;
          bn_mul_normal(pBVar1->d,puVar6,uVar9,puVar7,uVar11);
          goto LAB_001c2d92;
        }
      }
      else {
        if (uVar9 - uVar11 == -1) {
          uVar3 = uVar11;
        }
        else {
          uVar3 = uVar9;
        }
        iVar2 = BN_num_bits_word(uVar3);
        pBVar4 = BN_CTX_get(param_4);
        if (pBVar4 != (BIGNUM *)0x0) {
          uVar8 = 1 << (iVar2 - 1U & 0xff);
          iVar12 = 2 << (iVar2 - 1U & 0xff);
          iVar2 = uVar11 - uVar8;
          uVar3 = uVar11;
          if ((int)uVar11 <= (int)uVar8) {
            iVar2 = uVar9 - uVar8;
            uVar3 = uVar9;
          }
          if (uVar3 == uVar8 || iVar2 < 0 != SBORROW4(uVar3,uVar8)) {
            iVar12 = iVar12 * 2;
            if (((iVar12 <= pBVar4->dmax) ||
                (pBVar5 = bn_expand2(pBVar4,iVar12), pBVar5 != (BIGNUM *)0x0)) &&
               ((iVar12 <= pBVar1->dmax ||
                (pBVar5 = bn_expand2(pBVar1,iVar12), pBVar5 != (BIGNUM *)0x0)))) {
              bn_mul_recursive(pBVar1->d,param_2->d,param_3->d,uVar8,uVar9 - uVar8,uVar11 - uVar8,
                               pBVar4->d);
LAB_001c2e3c:
              pBVar1->top = words;
              goto LAB_001c2d92;
            }
          }
          else {
            iVar12 = iVar12 * 4;
            if (((iVar12 <= pBVar4->dmax) ||
                (pBVar5 = bn_expand2(pBVar4,iVar12), pBVar5 != (BIGNUM *)0x0)) &&
               ((iVar12 <= pBVar1->dmax ||
                (pBVar5 = bn_expand2(pBVar1,iVar12), pBVar5 != (BIGNUM *)0x0)))) {
              bn_mul_part_recursive
                        (pBVar1->d,param_2->d,param_3->d,uVar8,uVar9 - uVar8,uVar11 - uVar8,
                         pBVar4->d);
              goto LAB_001c2e3c;
            }
          }
        }
      }
    }
  }
  uVar10 = 0;
LAB_001c2da8:
  BN_CTX_end(param_4);
  return uVar10;
}
