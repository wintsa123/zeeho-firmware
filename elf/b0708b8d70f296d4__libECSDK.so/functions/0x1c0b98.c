// 功能：实现 BN_usub：处理相关业务逻辑；调用 ERR_put_error、bn_expand2，使用字符串 "bn_add.c"，并访问全局量 LAB_001c0c6e，根据条件分支处理。
// 名称：BN_usub
// 地址：0x1c0b98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_usub(BIGNUM *r,BIGNUM *a,BIGNUM *b)

{
  uint uVar1;
  BIGNUM *pBVar2;
  ulong *puVar3;
  ulong *puVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  ulong *puVar8;
  ulong *puVar9;
  int iVar10;
  int words;
  int iVar11;
  uint *puVar12;
  ulong *puVar13;
  bool bVar14;

  words = a->top;
  iVar10 = b->top;
  iVar11 = words - iVar10;
  if (iVar11 < 0) {
    ERR_put_error(3,0x73,100,"bn_add.c",0xb7);
    return 0;
  }
  if ((r->dmax < words) && (pBVar2 = bn_expand2(r,words), pBVar2 == (BIGNUM *)0x0)) {
    return 0;
  }
  puVar13 = r->d;
  puVar3 = a->d;
  puVar9 = puVar13;
  if (iVar10 != 0) {
    bVar14 = false;
    iVar7 = iVar10;
    puVar12 = b->d;
    puVar9 = puVar3;
    puVar4 = puVar13;
    do {
      while( true ) {
        uVar5 = *puVar9;
        uVar1 = *puVar12;
        if (!bVar14) break;
        bVar14 = uVar5 <= uVar1;
        iVar7 = iVar7 + -1;
        *puVar4 = (uVar5 - 1) - uVar1;
        puVar12 = puVar12 + 1;
        puVar9 = puVar9 + 1;
        puVar4 = puVar4 + 1;
        if (iVar7 == 0) goto joined_r0x001c0c6c;
      }
      bVar14 = uVar5 < uVar1;
      iVar7 = iVar7 + -1;
      *puVar4 = uVar5 - uVar1;
      puVar12 = puVar12 + 1;
      puVar9 = puVar9 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar7 != 0);
joined_r0x001c0c6c:
    puVar9 = puVar13 + iVar10;
    puVar3 = puVar3 + iVar10;
    if (bVar14) {
      puVar4 = puVar3;
      puVar8 = puVar9;
      if (iVar11 == 0) {
        return 0;
      }
      do {
        puVar3 = puVar4 + 1;
        uVar6 = *puVar4;
        iVar11 = iVar11 + -1;
        puVar9 = puVar8 + 1;
        *puVar8 = uVar6 - 1;
        if (uVar6 != 0) goto LAB_001c0c6e;
        puVar4 = puVar3;
        puVar8 = puVar9;
      } while (iVar11 != 0);
      goto LAB_001c0c1e;
    }
  }
LAB_001c0c6e:
  if ((((puVar3 != puVar9) && (iVar11 != 0)) && (*puVar9 = *puVar3, iVar11 != 1)) &&
     ((puVar9[1] = puVar3[1], iVar11 != 2 && (puVar9[2] = puVar3[2], iVar11 != 3)))) {
    do {
      iVar11 = iVar11 + -4;
      puVar9[3] = puVar3[3];
      if (((iVar11 == 0) || (puVar9[4] = puVar3[4], iVar11 == 1)) ||
         (puVar9[5] = puVar3[5], iVar11 == 2)) break;
      puVar4 = puVar3 + 6;
      puVar3 = puVar3 + 4;
      puVar9[6] = *puVar4;
      puVar9 = puVar9 + 4;
    } while (iVar11 != 3);
  }
LAB_001c0c1e:
  r->top = words;
  r->neg = 0;
  if (words < 1) {
    return 1;
  }
  puVar3 = puVar13 + words + 0x3fffffff;
  do {
    if (*puVar3 != 0) break;
    words = words + -1;
    puVar3 = puVar3 + -1;
  } while (words != 0);
  r->top = words;
  return 1;
}
