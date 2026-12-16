// 功能：实现 BN_dec2bn：处理相关业务逻辑；调用 __ctype_b_loc、BN_free、BN_new、BN_set_word、bn_expand2，操作全局量 LAB_001c38fa，根据条件分支处理，包含循环遍历。
// 名称：BN_dec2bn
// 地址：0x1c3800
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_dec2bn(BIGNUM **a,char *str)

{
  char cVar1;
  ushort **ppuVar2;
  BIGNUM *pBVar3;
  int iVar4;
  ulong *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  ulong w;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  BIGNUM *a_00;

  if ((str == (char *)0x0) || (cVar1 = *str, cVar1 == '\0')) {
    return 0;
  }
  if (cVar1 == '-') {
    str = str + 1;
  }
  uVar10 = (uint)(cVar1 == '-');
  uVar11 = 0;
  ppuVar2 = __ctype_b_loc();
  pbVar6 = (byte *)(str + -1);
  while( true ) {
    pbVar6 = pbVar6 + 1;
    if (((*ppuVar2)[*pbVar6] & 0x800) == 0) break;
    uVar11 = uVar11 + 1;
    if (uVar11 == 0x20000000) {
      a_00 = (BIGNUM *)0x0;
LAB_001c38fa:
      if (*a == (BIGNUM *)0x0) {
        BN_free(a_00);
        return 0;
      }
      return 0;
    }
  }
  iVar8 = uVar10 + uVar11;
  if (a == (BIGNUM **)0x0) {
    return iVar8;
  }
  a_00 = *a;
  if (a_00 == (BIGNUM *)0x0) {
    a_00 = BN_new();
    if (a_00 == (BIGNUM *)0x0) {
      return 0;
    }
  }
  else {
    BN_set_word(a_00,(*ppuVar2)[*pbVar6] & 0x800);
  }
  if ((0x7fffffe0 < (int)(uVar11 * 4)) ||
     ((iVar4 = (int)(uVar11 * 4 + 0x1f) >> 5, a_00->dmax < iVar4 &&
      (pBVar3 = bn_expand2(a_00,iVar4), pBVar3 == (BIGNUM *)0x0)))) goto LAB_001c38fa;
  iVar4 = 9 - uVar11 % 9;
  pbVar6 = (byte *)str;
  uVar9 = 0;
  if (iVar4 == 9) {
    iVar4 = 0;
  }
  while( true ) {
    iVar4 = iVar4 + 1;
    if (pbVar6 == (byte *)(str + uVar11)) break;
    pbVar7 = pbVar6 + 1;
    w = uVar9 * 10 + -0x30 + (uint)*pbVar6;
    pbVar6 = pbVar7;
    uVar9 = w;
    if (iVar4 == 9) {
      BN_mul_word(a_00,1000000000);
      uVar9 = 0;
      BN_add_word(a_00,w);
      iVar4 = 0;
    }
  }
  iVar4 = a_00->top;
  if (0 < iVar4) {
    puVar5 = a_00->d + iVar4 + 0x3fffffff;
    do {
      if (*puVar5 != 0) break;
      iVar4 = iVar4 + -1;
      puVar5 = puVar5 + -1;
    } while (iVar4 != 0);
    a_00->top = iVar4;
  }
  if (iVar4 == 0) {
    a_00->neg = 0;
    *a = a_00;
    return iVar8;
  }
  *a = a_00;
  a_00->neg = uVar10;
  return iVar8;
}
