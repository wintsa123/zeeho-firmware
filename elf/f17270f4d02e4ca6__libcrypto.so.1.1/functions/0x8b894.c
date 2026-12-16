// 功能：实现 BN_BLINDING_invert_ex：处理相关业务逻辑；调用 undefined1、ERR_put_error、BN_mod_mul、SUB168、VectorAdd，使用字符串 "crypto/bn/bn_blind.c"，并访问全局量 LAB_0008b94c，根据条件分支处理。
// 名称：BN_BLINDING_invert_ex
// 地址：0x8b894
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_BLINDING_invert_ex(BIGNUM *n,BIGNUM *r,BN_BLINDING *b,BN_CTX *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  uint uVar6;
  BN_MONT_CTX *mont;
  uint uVar7;
  undefined1 (*pauVar8) [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];

  if ((r == (BIGNUM *)0x0) && (r = *(BIGNUM **)(b + 4), r == (BIGNUM *)0x0)) {
    ERR_put_error(3,0x65,0x6b,"crypto/bn/bn_blind.c",0xaf);
    return 0;
  }
  mont = *(BN_MONT_CTX **)(b + 0x1c);
  if (mont == (BN_MONT_CTX *)0x0) {
    iVar3 = BN_mod_mul(n,n,r,*(BIGNUM **)(b + 0xc),param_4);
    return iVar3;
  }
  uVar4 = r->top;
  if (n->dmax < (int)uVar4) goto LAB_0008b94c;
  uVar7 = n->top;
  if (uVar4 != 0) {
    pauVar8 = (undefined1 (*) [16])n->d;
    if (uVar4 - 1 < 3) {
      uVar6 = 0;
    }
    else {
      auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar1._0_8_ = 0x400000004;
      auVar2._8_8_ = CONCAT44(uVar7,uVar7);
      auVar2._0_8_ = CONCAT44(uVar7,uVar7);
      auVar9._8_8_ = 0x300000002;
      auVar9._0_8_ = 0x100000000;
      pauVar5 = pauVar8;
      do {
        auVar10 = VectorAdd(auVar9,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),4);
        auVar9 = VectorSub(auVar9,auVar2,4);
        auVar9 = VectorSignedFixedToFloat(auVar9,0x1f);
        *(longlong *)*pauVar5 = SUB168(auVar9 & *pauVar5,0);
        *(longlong *)(*pauVar5 + 8) = SUB168(auVar9 & *pauVar5,8);
        pauVar5 = pauVar5 + 1;
        auVar9 = auVar10;
      } while (pauVar5 != pauVar8 + (uVar4 >> 2));
      uVar6 = uVar4 & 0xfffffffc;
      if ((uVar4 & 3) == 0) goto LAB_0008b940;
    }
    *(uint *)(*pauVar8 + uVar6 * 4) = *(uint *)(*pauVar8 + uVar6 * 4) & (int)(uVar6 - uVar7) >> 0x1f
    ;
    if (uVar6 + 1 < uVar4) {
      *(uint *)(*pauVar8 + uVar6 * 4 + 4) =
           *(uint *)(*pauVar8 + uVar6 * 4 + 4) & (int)((uVar6 + 1) - uVar7) >> 0x1f;
      if (uVar6 + 2 < uVar4) {
        *(uint *)(*pauVar8 + uVar6 * 4 + 8) =
             *(uint *)(*pauVar8 + uVar6 * 4 + 8) & (int)((uVar6 + 2) - uVar7) >> 0x1f;
      }
    }
  }
LAB_0008b940:
  n->top = uVar4 ^ (uVar7 ^ uVar4) & (int)(uVar4 - uVar7) >> 0x1f;
LAB_0008b94c:
  iVar3 = BN_mod_mul_montgomery(n,n,r,mont,param_4);
  return iVar3;
}
