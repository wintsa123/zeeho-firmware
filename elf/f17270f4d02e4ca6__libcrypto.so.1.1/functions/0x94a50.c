// 功能：实现 BN_dec2bn：处理相关业务逻辑；调用 FUN_000a5114、BN_new、BN_set_word、FUN_00090b70、BN_free，操作全局量 LAB_00094b54、LAB_00094b04，根据条件分支处理，包含循环遍历。
// 名称：BN_dec2bn
// 地址：0x94a50
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_dec2bn(BIGNUM **a,char *str)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ulong w;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  BIGNUM *a_00;

  if ((str != (char *)0x0) && (cVar1 = *str, cVar1 != '\0')) {
    uVar8 = 0;
    if (cVar1 == '-') {
      str = str + 1;
    }
    pbVar7 = (byte *)(str + -1);
    uVar4 = (uint)(cVar1 == '-');
    pbVar6 = pbVar7;
    do {
      pbVar6 = pbVar6 + 1;
      iVar2 = FUN_000a5114(*pbVar6,4);
      if (iVar2 == 0) {
        if (uVar8 == 0) {
          a_00 = (BIGNUM *)0x0;
          goto LAB_00094b54;
        }
        iVar2 = uVar4 + uVar8;
        if (a == (BIGNUM **)0x0) {
          return iVar2;
        }
        a_00 = *a;
        if (a_00 == (BIGNUM *)0x0) {
          a_00 = BN_new();
          if (a_00 == (BIGNUM *)0x0) {
            return 0;
          }
        }
        else {
          BN_set_word(a_00,0);
        }
        if ((0x7fffffe0 < (int)(uVar8 * 4)) ||
           ((iVar5 = (int)(uVar8 * 4 + 0x1f) >> 5, a_00->dmax < iVar5 &&
            (iVar5 = FUN_00090b70(a_00,iVar5), iVar5 == 0)))) goto LAB_00094b54;
        w = 0;
        iVar5 = 9 - uVar8 % 9;
        if (uVar8 % 9 == 0) {
          iVar5 = 0;
        }
        goto LAB_00094b04;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != 0x20000000);
    a_00 = (BIGNUM *)0x0;
LAB_00094b54:
    if (*a == (BIGNUM *)0x0) {
      BN_free(a_00);
      return 0;
    }
  }
  return 0;
LAB_00094b04:
  iVar5 = iVar5 + 1;
  pbVar6 = (byte *)(str + 1);
  w = w * 10 + -0x30 + (uint)(byte)*str;
  if (iVar5 == 9) {
    iVar5 = BN_mul_word(a_00,1000000000);
    if (iVar5 == 0) goto LAB_00094b54;
    iVar3 = BN_add_word(a_00,w);
    iVar5 = 0;
    if (iVar3 == 0) goto LAB_00094b54;
    w = 0;
  }
  str = (char *)pbVar6;
  if (pbVar7 + (uVar8 - (int)pbVar6) == (byte *)0xffffffff) {
    FUN_00090da4(a_00);
    iVar5 = a_00->top;
    *a = a_00;
    if (iVar5 != 0) {
      a_00->neg = uVar4;
    }
    return iVar2;
  }
  goto LAB_00094b04;
}
