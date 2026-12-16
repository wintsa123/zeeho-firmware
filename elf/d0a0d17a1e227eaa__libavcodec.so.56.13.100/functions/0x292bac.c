// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_00292b78，操作全局量 PTR_DAT_005b23d0、DAT_004407b8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00292bac
// 地址：0x292bac
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00292bac(void *param_1,int param_2,int *param_3,int param_4)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  ushort *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  undefined2 *puVar32;
  uint uVar33;
  uint uVar34;
  int iVar35;
  uint uVar36;
  int iVar37;
  int iVar38;
  uint uVar39;
  int iVar40;
  uint uVar41;
  uint uVar42;
  int iVar43;
  int local_88;
  short *local_84;
  undefined2 *local_80;
  undefined **local_7c;
  ushort *local_6c;
  short *local_64;

  uVar25 = param_3[2];
  iVar22 = *param_3;
  uVar33 = *(uint *)(iVar22 + (uVar25 >> 3));
  iVar26 = *(int *)((int)param_1 + 0x294) * 0x20;
  uVar16 = param_3[4];
  if (uVar25 + 6 <= (uint)param_3[4]) {
    uVar16 = uVar25 + 6;
  }
  param_3[2] = uVar16;
  *(int *)((int)param_1 + iVar26 + 0x254) =
       ((int)(((uVar33 >> (uVar25 & 7) & 0x3f) * 0x400 + -0x8000) * 0x3333 + 0x4000) >> 0xf) << 1;
  uVar33 = param_3[2];
  uVar25 = *(uint *)(iVar22 + (uVar33 >> 3));
  uVar16 = param_3[4];
  if (uVar33 + 6 <= (uint)param_3[4]) {
    uVar16 = uVar33 + 6;
  }
  param_3[2] = uVar16;
  *(int *)((int)param_1 + iVar26 + 600) =
       ((int)(((uVar25 >> (uVar33 & 7) & 0x3f) * 0x400 + -0x8000) * 0x3333 + 0x4000) >> 0xf) << 1;
  uVar33 = param_3[2];
  uVar25 = *(uint *)(iVar22 + (uVar33 >> 3));
  uVar16 = param_3[4];
  if (uVar33 + 5 <= (uint)param_3[4]) {
    uVar16 = uVar33 + 5;
  }
  param_3[2] = uVar16;
  *(int *)((int)param_1 + iVar26 + 0x25c) =
       ((int)(((uVar25 >> (uVar33 & 7) & 0x1f) * 0x400 + -0x5000) * 0x3333 + 0x4000) >> 0xf) << 1;
  uVar33 = param_3[2];
  uVar25 = *(uint *)(iVar22 + (uVar33 >> 3));
  uVar16 = param_3[4];
  if (uVar33 + 5 <= (uint)param_3[4]) {
    uVar16 = uVar33 + 5;
  }
  param_3[2] = uVar16;
  *(int *)((int)param_1 + iVar26 + 0x260) =
       ((int)(((uVar25 >> (uVar33 & 7) & 0x1f) * 0x400 + -0x2c00) * 0x3333 + 0x4000) >> 0xf) << 1;
  uVar33 = param_3[2];
  uVar25 = *(uint *)(iVar22 + (uVar33 >> 3));
  uVar16 = param_3[4];
  if (uVar33 + 4 <= (uint)param_3[4]) {
    uVar16 = uVar33 + 4;
  }
  param_3[2] = uVar16;
  *(int *)((int)param_1 + iVar26 + 0x264) =
       ((int)(((uVar25 >> (uVar33 & 7) & 0xf) * 0x400 + -0x20bc) * 0x4b17 + 0x4000) >> 0xf) << 1;
  uVar33 = param_3[2];
  uVar25 = *(uint *)(iVar22 + (uVar33 >> 3));
  uVar16 = param_3[4];
  if (uVar33 + 4 <= (uint)param_3[4]) {
    uVar16 = uVar33 + 4;
  }
  param_3[2] = uVar16;
  *(int *)((int)param_1 + iVar26 + 0x268) =
       ((int)(((uVar25 >> (uVar33 & 7) & 0xf) * 0x400 + -0x1200) * 0x4444 + 0x4000) >> 0xf) << 1;
  uVar25 = param_3[2];
  uVar33 = *(uint *)(iVar22 + (uVar25 >> 3));
  uVar16 = param_3[4];
  if (uVar25 + 3 <= (uint)param_3[4]) {
    uVar16 = uVar25 + 3;
  }
  param_3[2] = uVar16;
  *(int *)((int)param_1 + iVar26 + 0x26c) =
       ((int)(((uVar33 >> (uVar25 & 7) & 7) * 0x400 + -0xd56) * 0x7ade + 0x4000) >> 0xf) << 1;
  uVar33 = param_3[2];
  uVar25 = *(uint *)(iVar22 + (uVar33 >> 3));
  uVar16 = param_3[4];
  if (uVar33 + 3 <= (uint)param_3[4]) {
    uVar16 = uVar33 + 3;
  }
  param_3[2] = uVar16;
  *(int *)((int)param_1 + iVar26 + 0x270) =
       ((int)(((uVar25 >> (uVar33 & 7) & 7) * 0x400 + -0x710) * 0x740c + 0x4000) >> 0xf) << 1;
  uVar25 = param_3[4];
  uVar16 = param_3[2];
  local_84 = (short *)((int)param_1 + 0xf0);
  local_7c = &PTR_DAT_005b23d0 + param_4 * 4;
  do {
    uVar39 = *(uint *)(iVar22 + (uVar16 >> 3));
    uVar33 = uVar16 + 7;
    if (uVar25 <= uVar16 + 7) {
      uVar33 = uVar25;
    }
    param_3[2] = uVar33;
    uVar39 = uVar39 >> (uVar16 & 7) & 0x7f;
    uVar31 = *(uint *)(iVar22 + (uVar33 >> 3));
    uVar16 = uVar33 + 2;
    if (uVar25 <= uVar33 + 2) {
      uVar16 = uVar25;
    }
    if (0x77 < uVar39) {
      uVar39 = 0x78;
    }
    param_3[2] = uVar16;
    if (uVar39 < 0x28) {
      uVar39 = 0x28;
    }
    uVar3 = *(ushort *)(&DAT_004407b8 + (uVar31 >> (uVar33 & 7) & 3) * 2);
    psVar10 = (short *)((int)local_84 + (uVar39 + 1) * -2);
    puVar32 = (undefined2 *)((int)local_84 + -2);
    uVar31 = *(uint *)(iVar22 + (uVar16 >> 3)) >> (uVar16 & 7) & 3;
    uVar33 = uVar16 + 2;
    if (uVar25 <= uVar16 + 2) {
      uVar33 = uVar25;
    }
    param_3[2] = uVar33;
    do {
      psVar10 = psVar10 + 1;
      puVar32 = puVar32 + 1;
      *puVar32 = (short)((int)((uint)uVar3 * (int)*psVar10 + 0x4000) >> 0xf);
    } while ((short *)((int)local_84 + 0x4e + uVar39 * -2) != psVar10);
    uVar16 = uVar33 + 6;
    if (uVar25 <= uVar33 + 6) {
      uVar16 = uVar25;
    }
    piVar11 = (int *)*local_7c;
    uVar36 = *(uint *)(iVar22 + (uVar33 >> 3));
    param_3[2] = uVar16;
    uVar41 = *(uint *)(iVar22 + (uVar16 >> 3));
    uVar39 = uVar16 + *piVar11;
    uVar34 = 0x20 - *piVar11;
    if (uVar25 <= uVar39) {
      uVar39 = uVar25;
    }
    param_3[2] = uVar39;
    uVar36 = uVar36 >> (uVar33 & 7) & 0x3f;
    uVar33 = uVar39 + piVar11[1];
    uVar42 = 0x20 - piVar11[1];
    if (uVar25 <= uVar33) {
      uVar33 = uVar25;
    }
    iVar26 = (int)local_84 + 0x50;
    *(short *)((int)local_84 + uVar31 * 2) =
         *(short *)((int)local_84 + uVar31 * 2) +
         *(short *)(&DAT_004403b8 +
                   *(int *)(&DAT_004a9ff4 +
                           ((((uVar41 >> (uVar16 & 7)) << (uVar34 & 0xff)) >> (uVar34 & 0xff)) +
                           *piVar11 * 8) * 4) * 2 + uVar36 * 0x10);
    iVar40 = (int)local_84 + uVar31 * 2;
    uVar31 = *(uint *)(iVar22 + (uVar39 >> 3));
    param_3[2] = uVar33;
    uVar16 = uVar33 + piVar11[2];
    uVar34 = 0x20 - piVar11[2];
    *(short *)(iVar40 + 6) =
         *(short *)(iVar40 + 6) +
         *(short *)(&DAT_004403b8 +
                   *(int *)(&DAT_004a9ff4 +
                           ((((uVar31 >> (uVar39 & 7)) << (uVar42 & 0xff)) >> (uVar42 & 0xff)) +
                           piVar11[1] * 8) * 4) * 2 + uVar36 * 0x10);
    uVar39 = *(uint *)(iVar22 + (uVar33 >> 3));
    if (uVar25 <= uVar16) {
      uVar16 = uVar25;
    }
    param_3[2] = uVar16;
    uVar31 = uVar16 + piVar11[3];
    uVar41 = 0x20 - piVar11[3];
    *(short *)(iVar40 + 0xc) =
         *(short *)(&DAT_004403b8 +
                   *(int *)(&DAT_004a9ff4 +
                           ((((uVar39 >> (uVar33 & 7)) << (uVar34 & 0xff)) >> (uVar34 & 0xff)) +
                           piVar11[2] * 8) * 4) * 2 + uVar36 * 0x10) + *(short *)(iVar40 + 0xc);
    uVar33 = *(uint *)(iVar22 + (uVar16 >> 3));
    if (uVar25 <= uVar31) {
      uVar31 = uVar25;
    }
    param_3[2] = uVar31;
    sVar1 = *(short *)(iVar40 + 0x1e);
    sVar2 = *(short *)(iVar40 + 0x18);
    *(short *)(iVar40 + 0x12) =
         *(short *)(&DAT_004403b8 +
                   *(int *)(&DAT_004a9ff4 +
                           ((((uVar33 >> (uVar16 & 7)) << (uVar41 & 0xff)) >> (uVar41 & 0xff)) +
                           piVar11[3] * 8) * 4) * 2 + uVar36 * 0x10) + *(short *)(iVar40 + 0x12);
    uVar39 = *(uint *)(iVar22 + (uVar31 >> 3));
    uVar16 = uVar31 + piVar11[4];
    uVar33 = 0x20 - piVar11[4];
    if (uVar25 <= uVar16) {
      uVar16 = uVar25;
    }
    param_3[2] = uVar16;
    uVar34 = uVar16 + piVar11[5];
    uVar41 = 0x20 - piVar11[5];
    if (uVar25 <= uVar34) {
      uVar34 = uVar25;
    }
    *(short *)(iVar40 + 0x18) =
         *(short *)(&DAT_004403b8 +
                   *(int *)(&DAT_004a9ff4 +
                           ((((uVar39 >> (uVar31 & 7)) << (uVar33 & 0xff)) >> (uVar33 & 0xff)) +
                           piVar11[4] * 8) * 4) * 2 + uVar36 * 0x10) + sVar2;
    uVar39 = *(uint *)(iVar22 + (uVar16 >> 3));
    param_3[2] = uVar34;
    uVar33 = uVar34 + piVar11[6];
    uVar31 = 0x20 - piVar11[6];
    *(short *)(iVar40 + 0x1e) =
         *(short *)(&DAT_004403b8 +
                   *(int *)(&DAT_004a9ff4 +
                           ((((uVar39 >> (uVar16 & 7)) << (uVar41 & 0xff)) >> (uVar41 & 0xff)) +
                           piVar11[5] * 8) * 4) * 2 + uVar36 * 0x10) + sVar1;
    uVar16 = *(uint *)(iVar22 + (uVar34 >> 3));
    if (uVar25 <= uVar33) {
      uVar33 = uVar25;
    }
    param_3[2] = uVar33;
    uVar39 = uVar33 + piVar11[7];
    uVar41 = 0x20 - piVar11[7];
    *(short *)(iVar40 + 0x24) =
         *(short *)(&DAT_004403b8 +
                   *(int *)(&DAT_004a9ff4 +
                           ((((uVar16 >> (uVar34 & 7)) << (uVar31 & 0xff)) >> (uVar31 & 0xff)) +
                           piVar11[6] * 8) * 4) * 2 + uVar36 * 0x10) + *(short *)(iVar40 + 0x24);
    uVar16 = *(uint *)(iVar22 + (uVar33 >> 3));
    if (uVar25 <= uVar39) {
      uVar39 = uVar25;
    }
    param_3[2] = uVar39;
    sVar1 = *(short *)(iVar40 + 0x30);
    *(short *)(iVar40 + 0x2a) =
         *(short *)(&DAT_004403b8 +
                   *(int *)(&DAT_004a9ff4 +
                           ((((uVar16 >> (uVar33 & 7)) << (uVar41 & 0xff)) >> (uVar41 & 0xff)) +
                           piVar11[7] * 8) * 4) * 2 + uVar36 * 0x10) + *(short *)(iVar40 + 0x2a);
    uVar31 = *(uint *)(iVar22 + (uVar39 >> 3));
    uVar16 = uVar39 + piVar11[8];
    uVar33 = 0x20 - piVar11[8];
    if (uVar25 <= uVar16) {
      uVar16 = uVar25;
    }
    param_3[2] = uVar16;
    uVar34 = uVar16 + piVar11[9];
    uVar41 = 0x20 - piVar11[9];
    if (uVar25 <= uVar34) {
      uVar34 = uVar25;
    }
    *(short *)(iVar40 + 0x30) =
         *(short *)(&DAT_004403b8 +
                   *(int *)(&DAT_004a9ff4 +
                           ((((uVar31 >> (uVar39 & 7)) << (uVar33 & 0xff)) >> (uVar33 & 0xff)) +
                           piVar11[8] * 8) * 4) * 2 + uVar36 * 0x10) + sVar1;
    uVar39 = *(uint *)(iVar22 + (uVar16 >> 3));
    param_3[2] = uVar34;
    uVar33 = uVar34 + piVar11[10];
    uVar31 = 0x20 - piVar11[10];
    if (uVar25 <= uVar33) {
      uVar33 = uVar25;
    }
    *(short *)(iVar40 + 0x36) =
         *(short *)(&DAT_004403b8 +
                   *(int *)(&DAT_004a9ff4 +
                           ((((uVar39 >> (uVar16 & 7)) << (uVar41 & 0xff)) >> (uVar41 & 0xff)) +
                           piVar11[9] * 8) * 4) * 2 + uVar36 * 0x10) + *(short *)(iVar40 + 0x36);
    uVar16 = *(uint *)(iVar22 + (uVar34 >> 3));
    param_3[2] = uVar33;
    uVar39 = uVar33 + piVar11[0xb];
    uVar41 = 0x20 - piVar11[0xb];
    if (uVar25 <= uVar39) {
      uVar39 = uVar25;
    }
    *(short *)(iVar40 + 0x3c) =
         *(short *)(&DAT_004403b8 +
                   *(int *)(&DAT_004a9ff4 +
                           ((((uVar16 >> (uVar34 & 7)) << (uVar31 & 0xff)) >> (uVar31 & 0xff)) +
                           piVar11[10] * 8) * 4) * 2 + uVar36 * 0x10) + *(short *)(iVar40 + 0x3c);
    uVar16 = *(uint *)(iVar22 + (uVar33 >> 3));
    param_3[2] = uVar39;
    sVar1 = *(short *)(iVar40 + 0x48);
    iVar43 = piVar11[0xc];
    *(short *)(iVar40 + 0x42) =
         *(short *)(&DAT_004403b8 +
                   *(int *)(&DAT_004a9ff4 +
                           ((((uVar16 >> (uVar33 & 7)) << (uVar41 & 0xff)) >> (uVar41 & 0xff)) +
                           piVar11[0xb] * 8) * 4) * 2 + uVar36 * 0x10) + *(short *)(iVar40 + 0x42);
    uVar33 = *(uint *)(iVar22 + (uVar39 >> 3));
    uVar16 = uVar39 + iVar43;
    uVar31 = 0x20 - iVar43;
    if (uVar25 <= uVar16) {
      uVar16 = uVar25;
    }
    param_3[2] = uVar16;
    *(short *)(iVar40 + 0x48) =
         sVar1 + *(short *)(&DAT_004403b8 +
                           *(int *)(&DAT_004a9ff4 +
                                   ((((uVar33 >> (uVar39 & 7)) << (uVar31 & 0xff)) >>
                                    (uVar31 & 0xff)) + piVar11[0xc] * 8) * 4) * 2 + uVar36 * 0x10);
    local_84 = (short *)iVar26;
    local_7c = local_7c + 1;
  } while (iVar26 != (int)param_1 + 0x230);
  psVar10 = (short *)((int)param_1 + 0xee);
  puVar17 = (ushort *)(param_2 + -2);
  memcpy(param_1,(void *)((int)param_1 + 0x140),0xf0);
  uVar16 = *(uint *)((int)param_1 + 0x294) ^ 1;
  iVar18 = *(uint *)((int)param_1 + 0x294) * 0x20;
  iVar13 = uVar16 * 0x20;
  iVar19 = iVar18 + 0x254;
  iVar14 = iVar13 + 0x254;
  iVar26 = FUN_00292b78((*(int *)((int)param_1 + iVar14) >> 2) +
                        (*(int *)((int)param_1 + iVar14) >> 1) +
                        (*(int *)((int)param_1 + iVar19) >> 2));
  iVar22 = *(int *)((int)param_1 + iVar13 + 600);
  iVar40 = FUN_00292b78((iVar22 >> 2) + (iVar22 >> 1) + (*(int *)((int)param_1 + iVar18 + 600) >> 2)
                       );
  iVar22 = *(int *)((int)param_1 + iVar13 + 0x25c);
  iVar43 = FUN_00292b78((iVar22 >> 2) + (iVar22 >> 1) +
                        (*(int *)((int)param_1 + iVar18 + 0x25c) >> 2));
  iVar22 = *(int *)((int)param_1 + iVar13 + 0x260);
  iVar4 = FUN_00292b78((iVar22 >> 2) + (iVar22 >> 1) +
                       (*(int *)((int)param_1 + iVar18 + 0x260) >> 2));
  iVar22 = *(int *)((int)param_1 + iVar13 + 0x264);
  iVar5 = FUN_00292b78((iVar22 >> 2) + (iVar22 >> 1) +
                       (*(int *)((int)param_1 + iVar18 + 0x264) >> 2));
  iVar22 = *(int *)((int)param_1 + iVar13 + 0x268);
  iVar6 = FUN_00292b78((iVar22 >> 2) + (iVar22 >> 1) +
                       (*(int *)((int)param_1 + iVar18 + 0x268) >> 2));
  iVar22 = *(int *)((int)param_1 + iVar13 + 0x26c);
  iVar7 = FUN_00292b78((iVar22 >> 2) + (iVar22 >> 1) +
                       (*(int *)((int)param_1 + iVar18 + 0x26c) >> 2));
  iVar22 = *(int *)((int)param_1 + iVar13 + 0x270);
  iVar8 = FUN_00292b78((iVar22 >> 1) + (iVar22 >> 2) +
                       (*(int *)((int)param_1 + iVar18 + 0x270) >> 2));
  iVar29 = *(int *)((int)param_1 + 0x244);
  local_88 = *(int *)((int)param_1 + 0x240);
  iVar37 = *(int *)((int)param_1 + 0x238);
  iVar38 = *(int *)((int)param_1 + 0x23c);
  iVar35 = *(int *)((int)param_1 + 0x234);
  iVar23 = iVar26 * *(int *)((int)param_1 + 0x230);
  iVar22 = *(int *)((int)param_1 + 0x230);
  puVar32 = (undefined2 *)*(int *)((int)param_1 + 0x24c);
  local_84 = (short *)*(int *)((int)param_1 + 0x248);
  local_6c = puVar17;
  do {
    iVar30 = (int)puVar32;
    psVar10 = psVar10 + 1;
    iVar20 = (int)*psVar10 - (iVar30 * iVar8 + 0x4000 >> 0xf);
    iVar27 = iVar20 - (iVar7 * (int)local_84 + 0x4000 >> 0xf);
    iVar24 = iVar27 - (iVar6 * iVar29 + 0x4000 >> 0xf);
    iVar9 = iVar24 - (iVar5 * local_88 + 0x4000 >> 0xf);
    iVar12 = iVar9 - (iVar4 * iVar38 + 0x4000 >> 0xf);
    iVar15 = iVar12 - (iVar43 * iVar37 + 0x4000 >> 0xf);
    iVar21 = iVar15 - (iVar40 * iVar35 + 0x4000 >> 0xf);
    iVar28 = iVar21 - (iVar23 + 0x4000 >> 0xf);
    local_6c = local_6c + 1;
    *local_6c = (ushort)iVar28;
    puVar32 = (undefined2 *)((int)local_84 + (iVar27 * iVar7 + 0x4000 >> 0xf));
    iVar24 = iVar29 + (iVar24 * iVar6 + 0x4000 >> 0xf);
    iVar29 = local_88 + (iVar9 * iVar5 + 0x4000 >> 0xf);
    local_88 = iVar38 + (iVar12 * iVar4 + 0x4000 >> 0xf);
    iVar23 = iVar28 * iVar26;
    iVar38 = iVar37 + (iVar15 * iVar43 + 0x4000 >> 0xf);
    iVar37 = iVar35 + (iVar21 * iVar40 + 0x4000 >> 0xf);
    iVar35 = iVar22 + (iVar23 + 0x4000 >> 0xf);
    iVar22 = iVar28;
    local_84 = (short *)iVar24;
  } while (psVar10 != (short *)((int)param_1 + 0x108));
  *(int *)((int)param_1 + 0x240) = local_88;
  *(int *)((int)param_1 + 0x248) = iVar24;
  *(undefined2 **)((int)param_1 + 0x24c) = puVar32;
  *(int *)((int)param_1 + 0x230) = iVar28;
  *(int *)((int)param_1 + 0x234) = iVar35;
  *(int *)((int)param_1 + 0x244) = iVar29;
  *(int *)((int)param_1 + 0x23c) = iVar38;
  *(int *)((int)param_1 + 0x238) = iVar37;
  *(int *)((int)param_1 + 0x250) = iVar30 + (iVar20 * iVar8 + 0x4000 >> 0xf);
  iVar22 = FUN_00292b78((*(int *)((int)param_1 + iVar14) >> 1) +
                        (*(int *)((int)param_1 + iVar19) >> 1));
  iVar26 = FUN_00292b78((*(int *)((int)param_1 + iVar13 + 600) >> 1) +
                        (*(int *)((int)param_1 + iVar18 + 600) >> 1));
  iVar40 = FUN_00292b78((*(int *)((int)param_1 + iVar13 + 0x25c) >> 1) +
                        (*(int *)((int)param_1 + iVar18 + 0x25c) >> 1));
  iVar43 = FUN_00292b78((*(int *)((int)param_1 + iVar13 + 0x260) >> 1) +
                        (*(int *)((int)param_1 + iVar18 + 0x260) >> 1));
  iVar4 = FUN_00292b78((*(int *)((int)param_1 + iVar13 + 0x264) >> 1) +
                       (*(int *)((int)param_1 + iVar18 + 0x264) >> 1));
  iVar5 = FUN_00292b78((*(int *)((int)param_1 + iVar13 + 0x268) >> 1) +
                       (*(int *)((int)param_1 + iVar18 + 0x268) >> 1));
  iVar6 = FUN_00292b78((*(int *)((int)param_1 + iVar13 + 0x26c) >> 1) +
                       (*(int *)((int)param_1 + iVar18 + 0x26c) >> 1));
  iVar7 = FUN_00292b78((*(int *)((int)param_1 + iVar18 + 0x270) >> 1) +
                       (*(int *)((int)param_1 + iVar13 + 0x270) >> 1));
  iVar8 = iVar22 * iVar28;
  local_64 = (short *)(param_2 + 0x18);
  local_84 = psVar10;
  do {
    local_80 = puVar32;
    local_84 = local_84 + 1;
    iVar15 = (int)*local_84 - ((int)local_80 * iVar7 + 0x4000 >> 0xf);
    iVar30 = iVar15 - (iVar6 * iVar24 + 0x4000 >> 0xf);
    iVar27 = iVar30 - (iVar5 * iVar29 + 0x4000 >> 0xf);
    iVar9 = iVar27 - (iVar4 * local_88 + 0x4000 >> 0xf);
    iVar12 = iVar9 - (iVar43 * iVar38 + 0x4000 >> 0xf);
    iVar20 = iVar12 - (iVar40 * iVar37 + 0x4000 >> 0xf);
    iVar21 = iVar20 - (iVar26 * iVar35 + 0x4000 >> 0xf);
    iVar23 = iVar21 - (iVar8 + 0x4000 >> 0xf);
    local_64 = local_64 + 1;
    *local_64 = (short)iVar23;
    puVar32 = (undefined2 *)(iVar24 + (iVar6 * iVar30 + 0x4000 >> 0xf));
    iVar8 = iVar22 * iVar23;
    iVar12 = iVar38 + (iVar43 * iVar12 + 0x4000 >> 0xf);
    iVar38 = iVar37 + (iVar40 * iVar20 + 0x4000 >> 0xf);
    iVar24 = iVar29 + (iVar5 * iVar27 + 0x4000 >> 0xf);
    iVar37 = iVar35 + (iVar26 * iVar21 + 0x4000 >> 0xf);
    iVar35 = iVar28 + (iVar8 + 0x4000 >> 0xf);
    iVar29 = local_88 + (iVar4 * iVar9 + 0x4000 >> 0xf);
    iVar28 = iVar23;
    local_88 = iVar12;
  } while ((short *)((int)param_1 + 0x124) != local_84);
  *(int *)((int)param_1 + 0x244) = iVar29;
  *(undefined2 **)((int)param_1 + 0x24c) = puVar32;
  *(int *)((int)param_1 + 0x240) = iVar12;
  *(int *)((int)param_1 + 0x248) = iVar24;
  *(int *)((int)param_1 + 0x23c) = iVar38;
  *(int *)((int)param_1 + 0x238) = iVar37;
  *(int *)((int)param_1 + 0x250) = (int)local_80 + (iVar15 * iVar7 + 0x4000 >> 0xf);
  *(int *)((int)param_1 + 0x234) = iVar35;
  *(int *)((int)param_1 + 0x230) = iVar23;
  iVar22 = FUN_00292b78((*(int *)((int)param_1 + iVar19) >> 1) +
                        (*(int *)((int)param_1 + iVar14) >> 2) +
                        (*(int *)((int)param_1 + iVar19) >> 2));
  iVar26 = *(int *)((int)param_1 + iVar18 + 600);
  iVar26 = FUN_00292b78((iVar26 >> 1) + (*(int *)((int)param_1 + iVar13 + 600) >> 2) + (iVar26 >> 2)
                       );
  iVar40 = *(int *)((int)param_1 + iVar18 + 0x25c);
  iVar40 = FUN_00292b78((iVar40 >> 1) + (*(int *)((int)param_1 + iVar13 + 0x25c) >> 2) +
                        (iVar40 >> 2));
  iVar43 = *(int *)((int)param_1 + iVar18 + 0x260);
  iVar43 = FUN_00292b78((iVar43 >> 1) + (*(int *)((int)param_1 + iVar13 + 0x260) >> 2) +
                        (iVar43 >> 2));
  iVar4 = *(int *)((int)param_1 + iVar18 + 0x264);
  iVar4 = FUN_00292b78((iVar4 >> 1) + (*(int *)((int)param_1 + iVar13 + 0x264) >> 2) + (iVar4 >> 2))
  ;
  iVar5 = *(int *)((int)param_1 + iVar18 + 0x268);
  iVar5 = FUN_00292b78((iVar5 >> 1) + (*(int *)((int)param_1 + iVar13 + 0x268) >> 2) + (iVar5 >> 2))
  ;
  iVar6 = *(int *)((int)param_1 + iVar18 + 0x26c);
  iVar6 = FUN_00292b78((iVar6 >> 1) + (*(int *)((int)param_1 + iVar13 + 0x26c) >> 2) + (iVar6 >> 2))
  ;
  iVar7 = *(int *)((int)param_1 + iVar18 + 0x270);
  iVar7 = FUN_00292b78((iVar7 >> 1) + (*(int *)((int)param_1 + iVar13 + 0x270) >> 2) + (iVar7 >> 2))
  ;
  iVar8 = iVar22 * iVar23;
  local_80 = (undefined2 *)(param_2 + 0x34);
  local_64 = (short *)((int)param_1 + 0x124);
  do {
    iVar21 = (int)puVar32;
    local_84 = local_64 + 1;
    iVar12 = (int)*local_84 - (iVar21 * iVar7 + 0x4000 >> 0xf);
    iVar13 = iVar12 - (iVar6 * iVar24 + 0x4000 >> 0xf);
    iVar20 = iVar13 - (iVar5 * iVar29 + 0x4000 >> 0xf);
    iVar14 = iVar20 - (iVar4 * local_88 + 0x4000 >> 0xf);
    iVar28 = iVar14 - (iVar43 * iVar38 + 0x4000 >> 0xf);
    iVar9 = iVar28 - (iVar40 * iVar37 + 0x4000 >> 0xf);
    iVar15 = iVar9 - (iVar26 * iVar35 + 0x4000 >> 0xf);
    puVar32 = (undefined2 *)(iVar24 + (iVar6 * iVar13 + 0x4000 >> 0xf));
    iVar13 = iVar15 - (iVar8 + 0x4000 >> 0xf);
    iVar24 = iVar29 + (iVar5 * iVar20 + 0x4000 >> 0xf);
    local_80 = local_80 + 1;
    *local_80 = (short)iVar13;
    iVar29 = local_88 + (iVar4 * iVar14 + 0x4000 >> 0xf);
    local_88 = iVar38 + (iVar43 * iVar28 + 0x4000 >> 0xf);
    iVar8 = iVar22 * iVar13;
    iVar38 = iVar37 + (iVar40 * iVar9 + 0x4000 >> 0xf);
    iVar37 = iVar35 + (iVar26 * iVar15 + 0x4000 >> 0xf);
    iVar35 = iVar23 + (iVar8 + 0x4000 >> 0xf);
    iVar23 = iVar13;
    local_64 = local_84;
  } while (local_84 != (short *)((int)param_1 + 0x13e));
  *(int *)((int)param_1 + 0x244) = iVar29;
  *(undefined2 **)((int)param_1 + 0x24c) = puVar32;
  *(int *)((int)param_1 + 0x240) = local_88;
  *(int *)((int)param_1 + 0x248) = iVar24;
  *(int *)((int)param_1 + 0x23c) = iVar38;
  *(int *)((int)param_1 + 0x250) = iVar21 + (iVar12 * iVar7 + 0x4000 >> 0xf);
  *(int *)((int)param_1 + 0x238) = iVar37;
  *(int *)((int)param_1 + 0x230) = iVar13;
  *(int *)((int)param_1 + 0x234) = iVar35;
  iVar22 = FUN_00292b78(*(undefined4 *)((int)param_1 + iVar19));
  iVar26 = FUN_00292b78(*(undefined4 *)((int)param_1 + iVar18 + 600));
  iVar8 = iVar22 * iVar13;
  iVar40 = FUN_00292b78(*(undefined4 *)((int)param_1 + iVar18 + 0x25c));
  iVar43 = FUN_00292b78(*(undefined4 *)((int)param_1 + iVar18 + 0x260));
  iVar4 = FUN_00292b78(*(undefined4 *)((int)param_1 + iVar18 + 0x264));
  iVar5 = FUN_00292b78(*(undefined4 *)((int)param_1 + iVar18 + 0x268));
  iVar6 = FUN_00292b78(*(undefined4 *)((int)param_1 + iVar18 + 0x26c));
  iVar7 = FUN_00292b78(*(undefined4 *)((int)param_1 + iVar18 + 0x270));
  local_64 = (short *)(param_2 + 0x4e);
  do {
    local_80 = puVar32;
    local_84 = local_84 + 1;
    iVar19 = (int)*local_84 - ((int)local_80 * iVar7 + 0x4000 >> 0xf);
    iVar12 = iVar19 - (iVar6 * iVar24 + 0x4000 >> 0xf);
    iVar9 = iVar12 - (iVar5 * iVar29 + 0x4000 >> 0xf);
    iVar14 = iVar9 - (iVar4 * local_88 + 0x4000 >> 0xf);
    iVar18 = iVar14 - (iVar43 * iVar38 + 0x4000 >> 0xf);
    iVar23 = iVar18 - (iVar40 * iVar37 + 0x4000 >> 0xf);
    iVar28 = iVar23 - (iVar26 * iVar35 + 0x4000 >> 0xf);
    iVar15 = iVar28 - (iVar8 + 0x4000 >> 0xf);
    local_64 = local_64 + 1;
    *local_64 = (short)iVar15;
    puVar32 = (undefined2 *)(iVar24 + (iVar6 * iVar12 + 0x4000 >> 0xf));
    iVar8 = iVar22 * iVar15;
    iVar18 = iVar38 + (iVar43 * iVar18 + 0x4000 >> 0xf);
    iVar38 = iVar37 + (iVar40 * iVar23 + 0x4000 >> 0xf);
    iVar24 = iVar29 + (iVar5 * iVar9 + 0x4000 >> 0xf);
    iVar37 = iVar35 + (iVar26 * iVar28 + 0x4000 >> 0xf);
    iVar35 = iVar13 + (iVar8 + 0x4000 >> 0xf);
    iVar29 = local_88 + (iVar4 * iVar14 + 0x4000 >> 0xf);
    iVar13 = iVar15;
    local_88 = iVar18;
  } while (local_84 != (short *)((int)param_1 + 0x22e));
  uVar25 = *(uint *)((int)param_1 + 0x298);
  *(undefined2 **)((int)param_1 + 0x24c) = puVar32;
  *(int *)((int)param_1 + 0x248) = iVar24;
  *(int *)((int)param_1 + 0x250) = (int)local_80 + (iVar7 * iVar19 + 0x4000 >> 0xf);
  *(int *)((int)param_1 + 0x244) = iVar29;
  *(int *)((int)param_1 + 0x240) = iVar18;
  *(int *)((int)param_1 + 0x238) = iVar37;
  *(int *)((int)param_1 + 0x23c) = iVar38;
  *(int *)((int)param_1 + 0x230) = iVar15;
  *(int *)((int)param_1 + 0x234) = iVar35;
  *(uint *)((int)param_1 + 0x294) = uVar16;
  do {
    while( true ) {
      puVar17 = puVar17 + 1;
      iVar22 = (int)(short)*puVar17 + ((int)(uVar25 * 0x6e14 + 0x4000) >> 0xf);
      uVar25 = (uint)(short)iVar22;
      if ((iVar22 + 0x8000U & 0xffff0000) != 0) {
        uVar25 = iVar22 >> 0x1f ^ 0x7fff;
      }
      iVar22 = uVar25 * 2;
      if ((iVar22 + 0x8000U & 0xffff0000) == 0) break;
      *puVar17 = ((ushort)(iVar22 >> 0x1f) ^ 0x7fff) & 0xfff8;
      if (puVar17 == (ushort *)(param_2 + 0x13e)) goto LAB_00293a82;
    }
    *puVar17 = (ushort)iVar22 & 0xfff8;
  } while (puVar17 != (ushort *)(param_2 + 0x13e));
LAB_00293a82:
  *(uint *)((int)param_1 + 0x298) = uVar25;
  return 0;
}
