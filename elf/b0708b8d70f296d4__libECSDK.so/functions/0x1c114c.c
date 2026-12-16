// 功能：实现 BN_copy：复制、移动或整理数据；调用 bn_expand2，操作全局量 LAB_001c11dc、LAB_001c11b6，根据条件分支处理，包含循环遍历。
// 名称：BN_copy
// 地址：0x1c114c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIGNUM * BN_copy(BIGNUM *a,BIGNUM *b)

{
  ulong *puVar1;
  ulong *puVar2;
  BIGNUM *pBVar3;
  uint words;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;

  if (a == b) {
    return a;
  }
  words = b->top;
  if (a->dmax < (int)words) {
    pBVar3 = bn_expand2(a,words);
    if (pBVar3 == (BIGNUM *)0x0) {
      return (BIGNUM *)0x0;
    }
    words = b->top;
  }
  iVar6 = (int)words >> 2;
  puVar8 = a->d;
  puVar11 = b->d;
  if (0 < iVar6) {
    iVar7 = iVar6;
    puVar1 = puVar8;
    puVar2 = puVar11;
    do {
      uVar10 = puVar2[1];
      iVar7 = iVar7 + -1;
      uVar9 = puVar2[2];
      uVar4 = puVar2[3];
      *puVar1 = *puVar2;
      puVar1[1] = uVar10;
      puVar1[2] = uVar9;
      puVar1[3] = uVar4;
      puVar1 = puVar1 + 4;
      puVar2 = puVar2 + 4;
    } while (iVar7 != 0);
    words = b->top;
    puVar8 = puVar8 + iVar6 * 4;
    puVar11 = puVar11 + iVar6 * 4;
  }
  uVar5 = words & 3;
  if (uVar5 == 2) {
LAB_001c11dc:
    puVar8[1] = puVar11[1];
  }
  else {
    if (uVar5 == 3) {
      puVar8[2] = puVar11[2];
      goto LAB_001c11dc;
    }
    if (uVar5 != 1) goto LAB_001c11b6;
  }
  *puVar8 = *puVar11;
  words = b->top;
LAB_001c11b6:
  iVar6 = b->neg;
  a->top = words;
  a->neg = iVar6;
  return a;
}
