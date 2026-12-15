// 功能：实现 BN_BLINDING_invert_ex：处理相关业务逻辑；调用 ERR_put_error、BN_mod_mul、HintPreloadData、BN_mod_mul_montgomery，使用字符串 "bn_blind.c"，根据条件分支处理，包含循环遍历。
// 名称：BN_BLINDING_invert_ex
// 地址：0x1c4578
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_BLINDING_invert_ex(BIGNUM *n,BIGNUM *r,BN_BLINDING *b,BN_CTX *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong *puVar4;
  ulong *puVar5;
  BN_MONT_CTX *mont;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  if ((r == (BIGNUM *)0x0) && (r = *(BIGNUM **)(b + 4), r == (BIGNUM *)0x0)) {
    ERR_put_error(3,0x65,0x6b,"bn_blind.c",0x111);
    iVar3 = 0;
  }
  else {
    mont = *(BN_MONT_CTX **)(b + 0x24);
    if (mont == (BN_MONT_CTX *)0x0) {
      iVar3 = BN_mod_mul(n,n,r,*(BIGNUM **)(b + 0xc),param_4);
      return iVar3;
    }
    uVar8 = r->top;
    if ((int)uVar8 <= n->dmax) {
      uVar7 = n->top;
      if (uVar8 != 0) {
        puVar4 = n->d;
        if (uVar8 < 9) {
          uVar6 = 0;
        }
        else {
          uVar2 = 0;
          puVar5 = puVar4 + 0x14;
          do {
            HintPreloadData(puVar5);
            puVar5[-0x13] = puVar5[-0x13] & (int)((1 - uVar7) + uVar2) >> 0x1f;
            puVar5[-0x14] = puVar5[-0x14] & (int)(uVar2 - uVar7) >> 0x1f;
            puVar5[-0x12] = puVar5[-0x12] & (int)((2 - uVar7) + uVar2) >> 0x1f;
            puVar5[-0x11] = puVar5[-0x11] & (int)((3 - uVar7) + uVar2) >> 0x1f;
            puVar5[-0x10] = puVar5[-0x10] & (int)((4 - uVar7) + uVar2) >> 0x1f;
            puVar5[-0xf] = puVar5[-0xf] & (int)((5 - uVar7) + uVar2) >> 0x1f;
            uVar6 = uVar2 + 8;
            puVar5[-0xe] = puVar5[-0xe] & (int)((6 - uVar7) + uVar2) >> 0x1f;
            uVar1 = uVar2 + 9;
            puVar5[-0xd] = puVar5[-0xd] & (int)((7 - uVar7) + uVar2) >> 0x1f;
            uVar2 = uVar6;
            puVar5 = puVar5 + 8;
          } while (uVar1 < uVar8 - 7);
        }
        puVar4 = puVar4 + uVar6;
        do {
          iVar3 = uVar6 - uVar7;
          uVar6 = uVar6 + 1;
          *puVar4 = *puVar4 & iVar3 >> 0x1f;
          puVar4 = puVar4 + 1;
        } while (uVar6 < uVar8);
      }
      n->top = (uVar8 ^ uVar7) & (int)(uVar8 - uVar7) >> 0x1f ^ uVar8;
    }
    iVar3 = BN_mod_mul_montgomery(n,n,r,mont,param_4);
  }
  return iVar3;
}
