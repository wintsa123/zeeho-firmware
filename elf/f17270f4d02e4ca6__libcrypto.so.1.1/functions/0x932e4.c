// 功能：实现 BN_nist_mod_384：处理相关业务逻辑；调用 BN_is_negative、BN_ucmp、BN_nnmod、BN_set_word、BN_copy，操作全局量 DAT_001c6ec0、DAT_001c6eac，根据条件分支处理，读写参数对象字段。
// 名称：BN_nist_mod_384
// 地址：0x932e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_nist_mod_384(BIGNUM *r,BIGNUM *a,BIGNUM *p,BN_CTX *ctx)

{
  int iVar1;
  BIGNUM *pBVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  size_t __n;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulong *puVar14;
  int iVar15;
  ulong *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined8 uVar20;
  code *pcVar21;
  undefined4 local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  undefined1 auStack_58 [52];

  puVar16 = a->d;
  iVar15 = a->top;
  iVar1 = BN_is_negative(a);
  if ((iVar1 != 0) || (iVar1 = BN_ucmp(a,(BIGNUM *)&DAT_001c6ec0), -1 < iVar1)) {
    iVar15 = BN_nnmod(r,a,(BIGNUM *)&DAT_001c6eac,ctx);
    return iVar15;
  }
  iVar1 = BN_ucmp((BIGNUM *)&DAT_001c6eac,a);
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
    puVar14 = puVar16;
  }
  else {
    iVar1 = FUN_00090cb4(r,0xc);
    if (iVar1 == 0) {
      return 0;
    }
    puVar14 = r->d;
    if ((uint)((int)puVar16 + (0xf - (int)puVar14)) < 0x1f) {
      *puVar14 = *puVar16;
      puVar14[1] = puVar16[1];
      puVar14[2] = puVar16[2];
      puVar14[3] = puVar16[3];
      puVar14[4] = puVar16[4];
      puVar14[5] = puVar16[5];
      puVar14[6] = puVar16[6];
      puVar14[7] = puVar16[7];
      puVar14[8] = puVar16[8];
      puVar14[9] = puVar16[9];
      puVar14[10] = puVar16[10];
      puVar14[0xb] = puVar16[0xb];
    }
    else {
      uVar20 = *(undefined8 *)(puVar16 + 2);
      *(undefined8 *)puVar14 = *(undefined8 *)puVar16;
      *(undefined8 *)(puVar14 + 2) = uVar20;
      uVar20 = *(undefined8 *)(puVar16 + 6);
      *(undefined8 *)(puVar14 + 4) = *(undefined8 *)(puVar16 + 4);
      *(undefined8 *)(puVar14 + 6) = uVar20;
      uVar20 = *(undefined8 *)(puVar16 + 10);
      *(undefined8 *)(puVar14 + 8) = *(undefined8 *)(puVar16 + 8);
      *(undefined8 *)(puVar14 + 10) = uVar20;
    }
  }
  puVar3 = &local_88;
  if (iVar15 < 0xd) {
    iVar15 = 0;
  }
  else {
    iVar15 = iVar15 + -0xc;
    puVar3 = memcpy(&local_88,puVar16 + 0xc,iVar15 * 4);
    if (0xb < iVar15) goto LAB_000933e0;
  }
  __n = (0xc - iVar15) * 4;
  if (0xb < iVar15) {
    __n = 4;
  }
  memset(puVar3 + iVar15,0,__n);
LAB_000933e0:
  uVar20 = VectorShiftRight(CONCAT44(local_88,local_88),0x20);
  iVar15 = (int)((ulonglong)uVar20 >> 0x20);
  uVar19 = (uint)uVar20;
  uVar4 = uVar19 + *puVar14;
  uVar5 = uVar4 + local_64;
  uVar6 = uVar5 + local_68;
  uVar5 = (iVar15 + (uint)CARRY4(uVar19,*puVar14) + (uint)CARRY4(uVar4,local_64) +
          (uint)CARRY4(uVar5,local_68)) - (uint)(uVar6 < local_5c);
  *puVar14 = uVar6 - local_5c;
  uVar13 = puVar14[1];
  uVar17 = uVar5 + uVar13;
  uVar6 = uVar17 + local_84;
  uVar8 = uVar6 + local_60;
  uVar4 = uVar8 + local_5c;
  uVar9 = uVar4 - uVar19;
  puVar14[1] = uVar9 - local_68;
  uVar9 = (((((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar13) + (uint)CARRY4(uVar17,local_84) +
             (uint)CARRY4(uVar6,local_60) + (uint)CARRY4(uVar8,local_5c)) - iVar15) -
          (uint)(uVar4 < uVar19)) - (uint)(uVar9 < local_68);
  uVar4 = uVar9 + puVar14[2];
  uVar5 = uVar4 + local_80;
  uVar6 = uVar5 + local_5c;
  uVar8 = uVar6 - local_84;
  uVar17 = ((((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,puVar14[2]) + (uint)CARRY4(uVar4,local_80) +
            (uint)CARRY4(uVar5,local_5c)) - (uint)(uVar6 < local_84)) - (uint)(uVar8 < local_64);
  puVar14[2] = uVar8 - local_64;
  uVar4 = uVar17 + puVar14[3];
  uVar5 = uVar4 + local_7c;
  uVar10 = uVar19 + uVar5;
  uVar6 = uVar10 + local_68;
  uVar8 = uVar6 + local_64;
  uVar9 = uVar8 - local_80;
  uVar13 = uVar9 - local_60;
  uVar4 = (((iVar15 + ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,puVar14[3]) +
                      (uint)CARRY4(uVar4,local_7c) + (uint)CARRY4(uVar19,uVar5) +
             (uint)CARRY4(uVar10,local_68) + (uint)CARRY4(uVar6,local_64)) -
           (uint)(uVar8 < local_80)) - (uint)(uVar9 < local_60)) - (uint)(uVar13 < local_5c);
  puVar14[3] = uVar13 - local_5c;
  uVar5 = uVar4 + puVar14[4];
  uVar9 = uVar5 + local_64;
  uVar13 = uVar9 + local_64;
  uVar6 = uVar13 + local_78;
  uVar17 = uVar6 + local_84;
  uVar18 = uVar19 + uVar17;
  uVar10 = uVar18 + local_68;
  uVar11 = uVar10 + local_60;
  uVar8 = uVar11 - local_7c;
  uVar12 = uVar8 - local_5c;
  uVar11 = (((iVar15 + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,puVar14[4]) +
                       (uint)CARRY4(uVar5,local_64) + (uint)CARRY4(uVar9,local_64) +
                       (uint)CARRY4(uVar13,local_78) + (uint)CARRY4(uVar6,local_84) +
                       (uint)CARRY4(uVar19,uVar17) + (uint)CARRY4(uVar18,local_68) +
             (uint)CARRY4(uVar10,local_60)) - (uint)(uVar11 < local_7c)) - (uint)(uVar8 < local_5c))
           - (uint)(uVar12 < local_5c);
  puVar14[4] = uVar12 - local_5c;
  uVar6 = uVar11 + puVar14[5];
  uVar8 = uVar6 + local_60;
  uVar9 = uVar8 + local_60;
  uVar4 = uVar9 + local_74;
  uVar5 = uVar4 + local_80;
  uVar13 = uVar5 + local_84;
  uVar17 = uVar13 + local_64;
  uVar10 = uVar17 + local_5c;
  uVar4 = (((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar11,puVar14[5]) + (uint)CARRY4(uVar6,local_60) +
           (uint)CARRY4(uVar8,local_60) + (uint)CARRY4(uVar9,local_74) +
           (uint)CARRY4(uVar4,local_80) + (uint)CARRY4(uVar5,local_84) +
           (uint)CARRY4(uVar13,local_64) + (uint)CARRY4(uVar17,local_5c)) -
          (uint)(uVar10 < local_78);
  puVar14[5] = uVar10 - local_78;
  uVar5 = uVar4 + puVar14[6];
  uVar6 = uVar5 + local_5c;
  uVar8 = uVar6 + local_5c;
  uVar9 = uVar8 + local_70;
  uVar13 = uVar9 + local_7c;
  uVar17 = uVar13 + local_80;
  uVar10 = uVar17 + local_60;
  uVar4 = (((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,puVar14[6]) + (uint)CARRY4(uVar5,local_5c) +
           (uint)CARRY4(uVar6,local_5c) + (uint)CARRY4(uVar8,local_70) +
           (uint)CARRY4(uVar9,local_7c) + (uint)CARRY4(uVar13,local_80) +
          (uint)CARRY4(uVar17,local_60)) - (uint)(uVar10 < local_74);
  puVar14[6] = uVar10 - local_74;
  uVar5 = uVar4 + puVar14[7];
  uVar6 = uVar5 + local_6c;
  uVar8 = uVar6 + local_78;
  uVar9 = uVar8 + local_7c;
  uVar13 = uVar9 + local_5c;
  uVar9 = (((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,puVar14[7]) + (uint)CARRY4(uVar5,local_6c) +
           (uint)CARRY4(uVar6,local_78) + (uint)CARRY4(uVar8,local_7c) +
          (uint)CARRY4(uVar9,local_5c)) - (uint)(uVar13 < local_70);
  puVar14[7] = uVar13 - local_70;
  uVar13 = puVar14[8];
  uVar4 = uVar9 + uVar13;
  uVar8 = uVar4 + local_68;
  uVar5 = uVar8 + local_74;
  uVar6 = uVar5 + local_78;
  puVar14[8] = uVar6 - local_6c;
  uVar6 = (((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar13) + (uint)CARRY4(uVar4,local_68) +
           (uint)CARRY4(uVar8,local_74) + (uint)CARRY4(uVar5,local_78)) - (uint)(uVar6 < local_6c);
  uVar4 = uVar6 + puVar14[9];
  uVar8 = uVar4 + local_64;
  uVar9 = uVar8 + local_70;
  uVar5 = uVar9 + local_74;
  uVar6 = (((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,puVar14[9]) + (uint)CARRY4(uVar4,local_64) +
           (uint)CARRY4(uVar8,local_70) + (uint)CARRY4(uVar9,local_74)) - (uint)(uVar5 < local_68);
  puVar14[9] = uVar5 - local_68;
  uVar8 = uVar6 + puVar14[10];
  uVar4 = uVar8 + local_60;
  uVar9 = uVar4 + local_6c;
  uVar5 = uVar9 + local_70;
  uVar9 = (((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,puVar14[10]) + (uint)CARRY4(uVar8,local_60) +
           (uint)CARRY4(uVar4,local_6c) + (uint)CARRY4(uVar9,local_70)) - (uint)(uVar5 < local_64);
  puVar14[10] = uVar5 - local_64;
  uVar5 = uVar9 + puVar14[0xb];
  uVar6 = uVar5 + local_5c;
  uVar8 = uVar6 + local_68;
  uVar4 = uVar8 + local_6c;
  uVar5 = (((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,puVar14[0xb]) + (uint)CARRY4(uVar5,local_5c) +
           (uint)CARRY4(uVar6,local_68) + (uint)CARRY4(uVar8,local_6c)) - (uint)(uVar4 < local_60);
  puVar14[0xb] = uVar4 - local_60;
  pcVar7 = FUN_0008aa6c + 1;
  pcVar21 = FUN_0008aa6c + 1;
  if ((int)uVar5 < 1) {
    if (uVar5 == 0) {
      uVar4 = 0xffffffff;
    }
    else {
      iVar15 = FUN_0008a93c(puVar14,puVar14,&DAT_00179520 + ~uVar5 * 0x30,0xc);
      uVar4 = -iVar15;
      pcVar7 = (code *)((uint)pcVar21 & uVar4 | iVar15 - 1U & (uint)(FUN_0008a93c + 1));
    }
  }
  else {
    pcVar7 = pcVar21;
    iVar15 = FUN_0008aa6c(puVar14,puVar14,&DAT_00179520 + (uVar5 - 1) * 0x30,0xc,FUN_0008aa6c + 1,
                          iVar15);
    uVar4 = -iVar15;
  }
  iVar15 = (*pcVar7)(auStack_58,puVar14,&DAT_00179520,0xc);
  puVar16 = (ulong *)(((uint)puVar14 ^ (uint)auStack_58) & uVar4 & -iVar15 ^ (uint)auStack_58);
  if ((uint)((int)puVar14 + (0xf - (int)puVar16)) < 0x1f) {
    *puVar14 = *puVar16;
    puVar14[1] = puVar16[1];
    puVar14[2] = puVar16[2];
    puVar14[3] = puVar16[3];
    puVar14[4] = puVar16[4];
    puVar14[5] = puVar16[5];
    puVar14[6] = puVar16[6];
    puVar14[7] = puVar16[7];
    puVar14[8] = puVar16[8];
    puVar14[9] = puVar16[9];
    puVar14[10] = puVar16[10];
    puVar14[0xb] = puVar16[0xb];
  }
  else {
    uVar20 = *(undefined8 *)(puVar16 + 2);
    *(undefined8 *)puVar14 = *(undefined8 *)puVar16;
    *(undefined8 *)(puVar14 + 2) = uVar20;
    uVar20 = *(undefined8 *)(puVar16 + 6);
    *(undefined8 *)(puVar14 + 4) = *(undefined8 *)(puVar16 + 4);
    *(undefined8 *)(puVar14 + 6) = uVar20;
    uVar20 = *(undefined8 *)(puVar16 + 10);
    *(undefined8 *)(puVar14 + 8) = *(undefined8 *)(puVar16 + 8);
    *(undefined8 *)(puVar14 + 10) = uVar20;
  }
  r->top = 0xc;
  FUN_00090da4(r);
  return 1;
}
