// 功能：实现 BN_rshift：处理相关业务逻辑；调用 ERR_put_error、BN_set_word、BN_num_bits、bn_expand2、HintPreloadData，使用字符串 "bn_shift.c"，根据条件分支处理，包含循环遍历。
// 名称：BN_rshift
// 地址：0x1c3fd0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_rshift(BIGNUM *r,BIGNUM *a,int n)

{
  int iVar1;
  ulong *puVar2;
  ulong *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  BIGNUM *pBVar7;
  ulong *puVar8;
  uint uVar9;
  ulong *puVar10;
  uint uVar11;
  ulong *puVar12;
  uint uVar13;

  if (n < 0) {
    ERR_put_error(3,0x92,0x77,"bn_shift.c",0xb7);
    return 0;
  }
  iVar1 = n >> 5;
  if (a->top <= iVar1) {
    BN_set_word(r,0);
    return 1;
  }
  iVar4 = BN_num_bits(a);
  iVar5 = (iVar4 - n) + 0x1f;
  iVar4 = (iVar4 - n) + 0x3e;
  if (-1 < iVar5) {
    iVar4 = iVar5;
  }
  iVar4 = iVar4 >> 5;
  if (a == r) {
    if (n == 0) {
      return 1;
    }
  }
  else {
    r->neg = a->neg;
    if ((r->dmax < iVar4) && (pBVar7 = bn_expand2(r,iVar4), pBVar7 == (BIGNUM *)0x0)) {
      return 0;
    }
  }
  puVar8 = a->d;
  iVar5 = a->top;
  uVar9 = n & 0x1f;
  r->top = iVar4;
  puVar12 = r->d;
  iVar5 = iVar5 - iVar1;
  puVar10 = puVar8 + iVar1;
  if (uVar9 == 0) {
    if (iVar5 != 0) {
      if (8 < iVar5) {
        uVar9 = iVar5 - 9;
        iVar4 = iVar5 + -8;
        iVar1 = iVar4;
        puVar8 = puVar12;
        puVar2 = puVar10;
        do {
          iVar5 = iVar1;
          puVar10 = puVar2 + 8;
          puVar12 = puVar8 + 8;
          HintPreloadData(puVar2 + 0x1d);
          *puVar8 = *puVar2;
          puVar8[1] = puVar2[1];
          puVar8[2] = puVar2[2];
          puVar8[3] = puVar2[3];
          puVar8[4] = puVar2[4];
          puVar8[5] = puVar2[5];
          puVar8[6] = puVar2[6];
          puVar8[7] = puVar2[7];
          iVar1 = iVar5 + -8;
          puVar8 = puVar12;
          puVar2 = puVar10;
        } while (iVar4 - (uVar9 & 0xfffffff8) != iVar5);
      }
      puVar12 = puVar12 + -1;
      do {
        iVar5 = iVar5 + -1;
        puVar12 = puVar12 + 1;
        *puVar12 = *puVar10;
        puVar10 = puVar10 + 1;
      } while (iVar5 != 0);
    }
  }
  else {
    iVar4 = iVar5 + -1;
    uVar6 = puVar8[iVar1];
    puVar8 = puVar10 + 1;
    if (iVar4 != 0) {
      uVar11 = 0x20 - uVar9;
      if (iVar5 < 10) {
        puVar10 = puVar12;
      }
      else {
        puVar3 = puVar10 + 9;
        puVar2 = puVar12;
        do {
          puVar8 = puVar3;
          uVar13 = puVar8[-8];
          HintPreloadData(puVar8 + 0xc);
          iVar4 = iVar4 + -8;
          *puVar2 = uVar13 << (uVar11 & 0xff) | uVar6 >> uVar9;
          uVar6 = puVar8[-7];
          puVar2[1] = uVar13 >> uVar9 | uVar6 << (uVar11 & 0xff);
          uVar13 = puVar8[-6];
          puVar2[2] = uVar6 >> uVar9 | uVar13 << (uVar11 & 0xff);
          uVar6 = puVar8[-5];
          puVar2[3] = uVar13 >> uVar9 | uVar6 << (uVar11 & 0xff);
          uVar13 = puVar8[-4];
          puVar2[4] = uVar6 >> uVar9 | uVar13 << (uVar11 & 0xff);
          uVar6 = puVar8[-3];
          puVar2[5] = uVar13 >> uVar9 | uVar6 << (uVar11 & 0xff);
          uVar13 = puVar8[-2];
          puVar2[6] = uVar6 >> uVar9 | uVar13 << (uVar11 & 0xff);
          uVar6 = puVar8[-1];
          puVar2[7] = uVar13 >> uVar9 | uVar6 << (uVar11 & 0xff);
          puVar3 = puVar8 + 8;
          puVar10 = puVar2 + 8;
          puVar2 = puVar2 + 8;
        } while (iVar4 != (iVar5 + -9) - (iVar5 - 10U & 0xfffffff8));
      }
      do {
        uVar13 = uVar6 >> uVar9;
        uVar6 = *puVar8;
        iVar4 = iVar4 + -1;
        *puVar10 = uVar6 << (uVar11 & 0xff) | uVar13;
        puVar10 = puVar10 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar4 != 0);
      puVar12 = puVar12 + iVar5 + 0x3fffffff;
    }
    if (uVar6 >> uVar9 != 0) {
      *puVar12 = uVar6 >> uVar9;
    }
  }
  return 1;
}
