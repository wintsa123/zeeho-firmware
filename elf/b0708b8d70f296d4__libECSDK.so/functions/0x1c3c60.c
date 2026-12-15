// 功能：实现 BN_rshift1：处理相关业务逻辑；调用 BN_set_word、bn_expand2、HintPreloadData，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：BN_rshift1
// 地址：0x1c3c60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_rshift1(BIGNUM *r,BIGNUM *a)

{
  int iVar1;
  BIGNUM *pBVar2;
  uint uVar3;
  uint uVar4;
  ulong *puVar5;
  ulong *puVar6;
  int iVar7;
  ulong *puVar8;
  int words;
  uint uVar9;
  ulong *puVar10;

  iVar7 = a->top;
  if (iVar7 == 0) {
    BN_set_word(r,0);
    return 1;
  }
  puVar8 = a->d;
  words = iVar7;
  if (puVar8[iVar7 + 0x3fffffff] == 1) {
    words = iVar7 + -1;
  }
  if (a != r) {
    if ((r->dmax < words) && (pBVar2 = bn_expand2(r,words), pBVar2 == (BIGNUM *)0x0)) {
      return 0;
    }
    r->neg = a->neg;
  }
  iVar1 = iVar7 + -1;
  puVar10 = r->d;
  uVar3 = puVar8[iVar1] << 0x1f;
  uVar4 = puVar8[iVar1] >> 1;
  if (uVar4 != 0) {
    puVar10[iVar1] = uVar4;
  }
  if (0 < iVar1) {
    if (9 < iVar7) {
      puVar5 = puVar8 + iVar7 + -0x15;
      puVar6 = puVar10 + iVar7 + -0x15;
      do {
        uVar4 = puVar5[0x13];
        iVar1 = iVar1 + -8;
        HintPreloadData(puVar5);
        HintPreloadData(puVar6);
        puVar6[0x13] = uVar3 | uVar4 >> 1;
        uVar9 = puVar5[0x12];
        puVar6[0x12] = uVar9 >> 1 | uVar4 << 0x1f;
        uVar3 = puVar5[0x11];
        puVar6[0x11] = uVar3 >> 1 | uVar9 << 0x1f;
        uVar4 = puVar5[0x10];
        puVar6[0x10] = uVar4 >> 1 | uVar3 << 0x1f;
        uVar3 = puVar5[0xf];
        puVar6[0xf] = uVar3 >> 1 | uVar4 << 0x1f;
        uVar9 = puVar5[0xe];
        puVar6[0xe] = uVar9 >> 1 | uVar3 << 0x1f;
        uVar4 = puVar5[0xd];
        puVar6[0xd] = uVar4 >> 1 | uVar9 << 0x1f;
        uVar3 = puVar5[0xc] << 0x1f;
        puVar6[0xc] = puVar5[0xc] >> 1 | uVar4 << 0x1f;
        puVar5 = puVar5 + -8;
        puVar6 = puVar6 + -8;
      } while (iVar1 != (iVar7 + -9) - (iVar7 - 10U & 0xfffffff8));
    }
    puVar8 = puVar8 + iVar1;
    puVar10 = puVar10 + iVar1;
    do {
      puVar8 = puVar8 + -1;
      iVar1 = iVar1 + -1;
      uVar4 = uVar3 | *puVar8 >> 1;
      uVar3 = *puVar8 << 0x1f;
      puVar10 = puVar10 + -1;
      *puVar10 = uVar4;
    } while (iVar1 != 0);
  }
  r->top = words;
  return 1;
}
