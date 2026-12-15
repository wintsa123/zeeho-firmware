// 功能：实现 BN_nist_mod_256：处理相关业务逻辑；调用 BN_is_negative、BN_ucmp、BN_nnmod、BN_set_word、BN_copy，操作全局量 DAT_001c6e98、DAT_001c6e84，根据条件分支处理，读写参数对象字段。
// 名称：BN_nist_mod_256
// 地址：0x92e48
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_nist_mod_256(BIGNUM *r,BIGNUM *a,BIGNUM *p,BN_CTX *ctx)

{
  int iVar1;
  BIGNUM *pBVar2;
  undefined4 *puVar3;
  size_t __n;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  ulong *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulong *puVar16;
  uint uVar17;
  undefined8 uVar18;
  code *pcVar19;
  undefined4 local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  undefined1 auStack_48 [36];

  puVar16 = a->d;
  iVar10 = a->top;
  iVar1 = BN_is_negative(a);
  if ((iVar1 != 0) || (iVar1 = BN_ucmp(a,(BIGNUM *)&DAT_001c6e98), -1 < iVar1)) {
    iVar10 = BN_nnmod(r,a,(BIGNUM *)&DAT_001c6e84,ctx);
    return iVar10;
  }
  iVar1 = BN_ucmp((BIGNUM *)&DAT_001c6e84,a);
  if (iVar1 == 0) {
    BN_set_word(r,0);
    return 1;
  }
  if (0 < iVar1) {
    if (a == r) {
      return 1;
    }
    pBVar2 = BN_copy(r,a);
    return (uint)(pBVar2 != (BIGNUM *)0x0);
  }
  if (a == r) {
    puVar9 = puVar16;
  }
  else {
    iVar1 = FUN_00090cb4(r,8);
    if (iVar1 == 0) {
      return 0;
    }
    puVar9 = r->d;
    if ((uint)((int)puVar16 + (0xf - (int)puVar9)) < 0x1f) {
      *puVar9 = *puVar16;
      puVar9[1] = puVar16[1];
      puVar9[2] = puVar16[2];
      puVar9[3] = puVar16[3];
      puVar9[4] = puVar16[4];
      puVar9[5] = puVar16[5];
      puVar9[6] = puVar16[6];
      puVar9[7] = puVar16[7];
    }
    else {
      uVar18 = *(undefined8 *)(puVar16 + 2);
      *(undefined8 *)puVar9 = *(undefined8 *)puVar16;
      *(undefined8 *)(puVar9 + 2) = uVar18;
      uVar18 = *(undefined8 *)(puVar16 + 6);
      *(undefined8 *)(puVar9 + 4) = *(undefined8 *)(puVar16 + 4);
      *(undefined8 *)(puVar9 + 6) = uVar18;
    }
  }
  puVar3 = &local_68;
  if (iVar10 < 9) {
    iVar10 = 0;
  }
  else {
    iVar10 = iVar10 + -8;
    puVar3 = memcpy(&local_68,puVar16 + 8,iVar10 * 4);
    if (7 < iVar10) goto LAB_00092f34;
  }
  __n = (8 - iVar10) * 4;
  if (7 < iVar10) {
    __n = 4;
  }
  memset(puVar3 + iVar10,0,__n);
LAB_00092f34:
  uVar18 = VectorShiftRight(CONCAT44(local_68,local_68),0x20);
  iVar10 = (int)((ulonglong)uVar18 >> 0x20);
  uVar17 = (uint)uVar18;
  uVar11 = uVar17 + *puVar9;
  uVar12 = uVar11 + local_64;
  uVar13 = uVar12 - local_5c;
  uVar14 = uVar13 - local_58;
  uVar15 = uVar14 - local_54;
  uVar11 = ((((iVar10 + (uint)CARRY4(uVar17,*puVar9) + (uint)CARRY4(uVar11,local_64)) -
             (uint)(uVar12 < local_5c)) - (uint)(uVar13 < local_58)) - (uint)(uVar14 < local_54)) -
           (uint)(uVar15 < local_50);
  *puVar9 = uVar15 - local_50;
  uVar12 = uVar11 + puVar9[1];
  uVar13 = uVar12 + local_64;
  uVar14 = uVar13 + local_60;
  uVar15 = uVar14 - local_58;
  uVar4 = uVar15 - local_54;
  uVar5 = uVar4 - local_50;
  uVar4 = ((((((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar11,puVar9[1]) + (uint)CARRY4(uVar12,local_64)
             + (uint)CARRY4(uVar13,local_60)) - (uint)(uVar14 < local_58)) -
           (uint)(uVar15 < local_54)) - (uint)(uVar4 < local_50)) - (uint)(uVar5 < local_4c);
  puVar9[1] = uVar5 - local_4c;
  uVar11 = uVar4 + puVar9[2];
  uVar12 = uVar11 + local_60;
  uVar13 = uVar12 + local_5c;
  uVar14 = uVar13 - local_54;
  uVar15 = uVar14 - local_50;
  uVar12 = (((((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,puVar9[2]) + (uint)CARRY4(uVar11,local_60) +
             (uint)CARRY4(uVar12,local_5c)) - (uint)(uVar13 < local_54)) - (uint)(uVar14 < local_50)
           ) - (uint)(uVar15 < local_4c);
  puVar9[2] = uVar15 - local_4c;
  uVar13 = uVar12 + puVar9[3];
  uVar14 = uVar13 + local_5c;
  uVar15 = uVar14 + local_5c;
  uVar4 = uVar15 + local_58;
  uVar5 = uVar4 + local_58;
  uVar6 = uVar5 + local_54;
  uVar7 = uVar6 - local_4c;
  uVar11 = uVar7 - uVar17;
  uVar12 = ((((((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,puVar9[3]) +
               (uint)CARRY4(uVar13,local_5c) + (uint)CARRY4(uVar14,local_5c) +
               (uint)CARRY4(uVar15,local_58) + (uint)CARRY4(uVar4,local_58) +
              (uint)CARRY4(uVar5,local_54)) - (uint)(uVar6 < local_4c)) - iVar10) -
           (uint)(uVar7 < uVar17)) - (uint)(uVar11 < local_64);
  puVar9[3] = uVar11 - local_64;
  uVar11 = uVar12 + puVar9[4];
  uVar13 = uVar11 + local_58;
  uVar14 = uVar13 + local_58;
  uVar15 = uVar14 + local_54;
  uVar4 = uVar15 + local_54;
  uVar5 = uVar4 + local_50;
  uVar6 = uVar5 - local_64;
  uVar7 = ((((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,puVar9[4]) + (uint)CARRY4(uVar11,local_58) +
            (uint)CARRY4(uVar13,local_58) + (uint)CARRY4(uVar14,local_54) +
            (uint)CARRY4(uVar15,local_54) + (uint)CARRY4(uVar4,local_50)) - (uint)(uVar5 < local_64)
          ) - (uint)(uVar6 < local_60);
  puVar9[4] = uVar6 - local_60;
  uVar11 = uVar7 + puVar9[5];
  uVar13 = uVar11 + local_54;
  uVar14 = uVar13 + local_54;
  uVar15 = uVar14 + local_50;
  uVar4 = uVar15 + local_50;
  uVar5 = uVar4 + local_4c;
  uVar12 = uVar5 - local_60;
  uVar7 = ((((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,puVar9[5]) + (uint)CARRY4(uVar11,local_54) +
            (uint)CARRY4(uVar13,local_54) + (uint)CARRY4(uVar14,local_50) +
            (uint)CARRY4(uVar15,local_50) + (uint)CARRY4(uVar4,local_4c)) - (uint)(uVar5 < local_60)
          ) - (uint)(uVar12 < local_5c);
  puVar9[5] = uVar12 - local_5c;
  uVar12 = uVar7 + puVar9[6];
  uVar13 = uVar12 + local_50;
  uVar14 = uVar13 + local_50;
  uVar15 = uVar14 + local_4c;
  uVar4 = uVar15 + local_4c;
  uVar5 = uVar4 + local_50;
  uVar6 = uVar5 + local_54;
  uVar11 = uVar6 - uVar17;
  uVar12 = (((((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,puVar9[6]) + (uint)CARRY4(uVar12,local_50) +
              (uint)CARRY4(uVar13,local_50) + (uint)CARRY4(uVar14,local_4c) +
              (uint)CARRY4(uVar15,local_4c) + (uint)CARRY4(uVar4,local_50) +
             (uint)CARRY4(uVar5,local_54)) - iVar10) - (uint)(uVar6 < uVar17)) -
           (uint)(uVar11 < local_64);
  puVar9[6] = uVar11 - local_64;
  uVar11 = uVar12 + puVar9[7];
  uVar13 = uVar11 + local_4c;
  uVar14 = uVar13 + local_4c;
  uVar15 = uVar14 + local_4c;
  uVar4 = uVar17 + uVar15;
  uVar5 = uVar4 - local_60;
  uVar6 = uVar5 - local_5c;
  uVar7 = uVar6 - local_58;
  uVar11 = ((((iVar10 + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,puVar9[7]) +
                        (uint)CARRY4(uVar11,local_4c) + (uint)CARRY4(uVar13,local_4c) +
                        (uint)CARRY4(uVar14,local_4c) + (uint)CARRY4(uVar17,uVar15)) -
             (uint)(uVar4 < local_60)) - (uint)(uVar5 < local_5c)) - (uint)(uVar6 < local_58)) -
           (uint)(uVar7 < local_54);
  puVar9[7] = uVar7 - local_54;
  pcVar8 = FUN_0008aa6c + 1;
  pcVar19 = FUN_0008aa6c + 1;
  if ((int)uVar11 < 1) {
    if (uVar11 == 0) {
      uVar11 = 0xffffffff;
    }
    else {
      iVar10 = FUN_0008a93c(puVar9,puVar9,&DAT_00179480 + ~uVar11 * 0x20,8);
      uVar11 = -iVar10;
      pcVar8 = (code *)((uint)pcVar19 & uVar11 | iVar10 - 1U & (uint)(FUN_0008a93c + 1));
    }
  }
  else {
    pcVar8 = pcVar19;
    iVar10 = FUN_0008aa6c(puVar9,puVar9,&UNK_00179460 + uVar11 * 0x20,8,FUN_0008aa6c + 1,iVar10);
    uVar11 = -iVar10;
  }
  iVar10 = (*pcVar8)(auStack_48,puVar9,&DAT_00179480,8);
  puVar16 = (ulong *)(((uint)puVar9 ^ (uint)auStack_48) & uVar11 & -iVar10 ^ (uint)auStack_48);
  if ((uint)((int)puVar9 + (0xf - (int)puVar16)) < 0x1f) {
    *puVar9 = *puVar16;
    puVar9[1] = puVar16[1];
    puVar9[2] = puVar16[2];
    puVar9[3] = puVar16[3];
    puVar9[4] = puVar16[4];
    puVar9[5] = puVar16[5];
    puVar9[6] = puVar16[6];
    puVar9[7] = puVar16[7];
  }
  else {
    uVar18 = *(undefined8 *)(puVar16 + 2);
    *(undefined8 *)puVar9 = *(undefined8 *)puVar16;
    *(undefined8 *)(puVar9 + 2) = uVar18;
    uVar18 = *(undefined8 *)(puVar16 + 6);
    *(undefined8 *)(puVar9 + 4) = *(undefined8 *)(puVar16 + 4);
    *(undefined8 *)(puVar9 + 6) = uVar18;
  }
  r->top = 8;
  FUN_00090da4(r);
  return 1;
}
