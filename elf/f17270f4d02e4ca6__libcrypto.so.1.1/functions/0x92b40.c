// 功能：实现 BN_nist_mod_224：处理相关业务逻辑；调用 BN_is_negative、BN_ucmp、BN_nnmod、BN_set_word、BN_copy，操作全局量 DAT_001c6e70、DAT_001c6e5c，根据条件分支处理，读写参数对象字段。
// 名称：BN_nist_mod_224
// 地址：0x92b40
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_nist_mod_224(BIGNUM *r,BIGNUM *a,BIGNUM *p,BN_CTX *ctx)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  BIGNUM *pBVar4;
  uint uVar5;
  size_t __n;
  uint uVar6;
  uint uVar7;
  ulong *puVar8;
  ulong *puVar9;
  int iVar10;
  undefined8 uVar11;
  code *local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  undefined1 auStack_44 [32];

  puVar9 = a->d;
  iVar10 = a->top;
  iVar1 = BN_is_negative(a);
  if ((iVar1 != 0) || (iVar1 = BN_ucmp(a,(BIGNUM *)&DAT_001c6e70), -1 < iVar1)) {
    iVar10 = BN_nnmod(r,a,(BIGNUM *)&DAT_001c6e5c,ctx);
    return iVar10;
  }
  iVar1 = BN_ucmp((BIGNUM *)&DAT_001c6e5c,a);
  if (iVar1 == 0) {
    BN_set_word(r,0);
    return 1;
  }
  if (0 < iVar1) {
    if (a == r) {
      return 1;
    }
    pBVar4 = BN_copy(r,a);
    return (uint)(pBVar4 != (BIGNUM *)0x0);
  }
  if (a == r) {
    puVar8 = puVar9;
  }
  else {
    iVar1 = FUN_00090cb4(r,7);
    if (iVar1 == 0) {
      return 0;
    }
    puVar8 = r->d;
    if ((uint)((int)puVar9 + (0xf - (int)puVar8)) < 0x1f) {
      *puVar8 = *puVar9;
      puVar8[1] = puVar9[1];
      puVar8[2] = puVar9[2];
      puVar8[3] = puVar9[3];
    }
    else {
      uVar11 = *(undefined8 *)(puVar9 + 2);
      *(undefined8 *)puVar8 = *(undefined8 *)puVar9;
      *(undefined8 *)(puVar8 + 2) = uVar11;
    }
    puVar8[4] = puVar9[4];
    puVar8[5] = puVar9[5];
    puVar8[6] = puVar9[6];
  }
  puVar2 = &local_60;
  if (iVar10 < 8) {
    iVar10 = 0;
  }
  else {
    iVar10 = iVar10 + -7;
    puVar2 = memcpy(&local_60,puVar9 + 7,iVar10 * 4);
    if (6 < iVar10) goto LAB_00092c16;
  }
  __n = (7 - iVar10) * 4;
  if (6 < iVar10) {
    __n = 4;
  }
  memset(puVar2 + iVar10,0,__n);
LAB_00092c16:
  uVar3 = *puVar8 - local_60;
  uVar5 = -(uint)(uVar3 < local_50) - (uint)(*puVar8 < local_60);
  uVar6 = uVar5 + puVar8[1];
  *puVar8 = uVar3 - local_50;
  uVar7 = uVar6 - local_5c;
  uVar3 = ((((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,puVar8[1])) - (uint)(uVar6 < local_5c)) -
          (uint)(uVar7 < local_4c);
  puVar8[1] = uVar7 - local_4c;
  uVar6 = uVar3 + puVar8[2];
  uVar5 = uVar6 - local_58;
  uVar7 = ((((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,puVar8[2])) - (uint)(uVar6 < local_58)) -
          (uint)(uVar5 < local_48);
  puVar8[2] = uVar5 - local_48;
  uVar3 = uVar7 + puVar8[3];
  uVar5 = uVar3 + local_60;
  uVar6 = uVar5 + local_50;
  uVar7 = (((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,puVar8[3]) + (uint)CARRY4(uVar3,local_60) +
          (uint)CARRY4(uVar5,local_50)) - (uint)(uVar6 < local_54);
  puVar8[3] = uVar6 - local_54;
  uVar3 = uVar7 + puVar8[4];
  uVar5 = uVar3 + local_5c;
  uVar6 = uVar5 + local_4c;
  uVar5 = (((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,puVar8[4]) + (uint)CARRY4(uVar3,local_5c) +
          (uint)CARRY4(uVar5,local_4c)) - (uint)(uVar6 < local_50);
  puVar8[4] = uVar6 - local_50;
  uVar6 = uVar5 + puVar8[5];
  uVar7 = uVar6 + local_58;
  uVar3 = uVar7 + local_48;
  uVar5 = (((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,puVar8[5]) + (uint)CARRY4(uVar6,local_58) +
          (uint)CARRY4(uVar7,local_48)) - (uint)(uVar3 < local_4c);
  puVar8[5] = uVar3 - local_4c;
  uVar6 = uVar5 + puVar8[6];
  uVar3 = uVar6 + local_54;
  uVar5 = (((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,puVar8[6]) + (uint)CARRY4(uVar6,local_54)) -
          (uint)(uVar3 < local_48);
  puVar8[6] = uVar3 - local_48;
  local_64 = FUN_0008aa6c + 1;
  if ((int)uVar5 < 1) {
    if (uVar5 == 0) {
      uVar3 = 0xffffffff;
      local_64 = FUN_0008aa6c + 1;
    }
    else {
      iVar10 = FUN_0008a93c(puVar8,puVar8,&DAT_00179448 + ~uVar5 * 0x1c,7);
      uVar3 = -iVar10;
      local_64 = (code *)(uVar3 & (uint)(FUN_0008aa6c + 1) | iVar10 - 1U & (uint)(FUN_0008a93c + 1))
      ;
    }
  }
  else {
    iVar10 = FUN_0008aa6c(puVar8,puVar8,&DAT_00179448 + (uVar5 - 1) * 0x1c,7);
    uVar3 = -iVar10;
  }
  iVar10 = (*local_64)(auStack_44,puVar8,&DAT_00179448,7);
  puVar9 = (ulong *)(((uint)puVar8 ^ (uint)auStack_44) & uVar3 & -iVar10 ^ (uint)auStack_44);
  if ((uint)((int)puVar8 + (0xf - (int)puVar9)) < 0x1f) {
    *puVar8 = *puVar9;
    puVar8[1] = puVar9[1];
    puVar8[2] = puVar9[2];
    puVar8[3] = puVar9[3];
  }
  else {
    uVar11 = *(undefined8 *)(puVar9 + 2);
    *(undefined8 *)puVar8 = *(undefined8 *)puVar9;
    *(undefined8 *)(puVar8 + 2) = uVar11;
  }
  puVar8[4] = puVar9[4];
  puVar8[5] = puVar9[5];
  puVar8[6] = puVar9[6];
  r->top = 7;
  FUN_00090da4(r);
  return 1;
}
