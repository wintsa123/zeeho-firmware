// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00013dac、memcpy、FUN_00014910、FUN_0001b024、FUN_00012438，操作全局量 LAB_00034680，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003461c
// 地址：0x3461c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0003461c(int param_1,undefined4 param_2,short *param_3,void *param_4,int param_5,
                 uint param_6,int param_7,uint param_8,undefined4 param_9,code *param_10,
                 undefined4 param_11)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  size_t sVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  short sVar11;
  int iVar12;
  short *psVar13;
  short *psVar14;
  int *piVar15;
  short *psVar16;
  uint uVar17;
  undefined4 *puVar18;
  uint uVar19;
  int iVar20;
  short *psVar21;
  short *psVar22;
  uint uVar23;
  short *psVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  uint auStack_198 [4];
  short *apsStack_188 [4];
  short *local_178;
  short *local_174;
  undefined4 *local_170;
  short *local_16c;
  uint local_168;
  undefined1 *local_164;
  undefined4 local_160;
  void *local_15c;
  int local_158;
  int local_154;
  int local_150;
  void *local_14c;
  int *local_148;
  void *local_144;
  size_t local_140;
  uint local_13c;
  int local_138;
  int local_134;
  int local_130;
  void *local_12c;
  uint local_128;
  short *local_124;
  int local_11c;
  int iStack_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  int iStack_108;
  int local_104;
  int iStack_100;
  undefined1 auStack_fc [82];
  short sStack_aa;
  short local_a8 [20];
  short asStack_80 [22];
  short local_54 [24];

  iStack_118 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_114 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_110 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_148 = &local_11c;
  local_11c = 0;
  local_104 = 0;
  local_10c = 0;
  local_178 = param_3;
  local_160 = param_2;
  iStack_108 = iStack_118;
  iStack_100 = iStack_118;
  local_138 = FUN_00013dac(param_9);
  local_13c = *(uint *)(param_1 + 0x1c);
  uVar23 = param_6 * local_138;
  if (((int)local_13c < 1) || (uVar23 == *(uint *)(param_1 + 0x24))) {
    local_13c = 0;
  }
  else {
    uVar19 = 0;
    do {
      uVar19 = uVar19 + 1;
      if (uVar19 == local_13c) goto LAB_00034680;
    } while (*(uint *)(param_1 + 0x24) << (uVar19 & 0xff) != uVar23);
    local_13c = uVar19;
  }
LAB_00034680:
  iVar12 = -((param_7 + uVar23) * 4 + 7 & 0xfffffff8);
  local_144 = (void *)((int)apsStack_188 + iVar12);
  iVar1 = -(param_6 * 2 + 7 & 0xfffffff8);
  local_150 = (int)apsStack_188 + iVar1 + iVar12;
  iVar2 = -(uVar23 * 4 + 7 & 0xfffffff8);
  local_134 = (int)apsStack_188 + iVar2 + iVar1 + iVar12;
  if (param_8 == 4) {
    local_11c = 1;
    local_114 = 1;
    iStack_118 = 3;
    local_110 = 3;
  }
  else {
    iVar20 = param_8 - 5;
    bVar27 = 2 < param_8;
    bVar25 = param_8 == 3;
    if (!bVar25) {
      bVar27 = iVar20 != 0;
    }
    bVar26 = iVar20 != 1;
    if (!bVar27 || (bVar25 || !bVar26)) {
      iVar20 = 1;
    }
    if (bVar27 && (!bVar25 && bVar26)) {
      iVar20 = 0;
    }
    if (bVar27 && (!bVar25 && bVar26)) {
      if (param_8 == 7) {
        iStack_118 = 2;
        iStack_108 = 2;
        local_11c = 1;
        local_110 = 1;
        local_114 = 3;
        local_10c = 3;
        local_104 = iVar20;
      }
      else if (param_8 == 8) {
        local_11c = 1;
        local_110 = 1;
        iStack_108 = 1;
        iStack_118 = 2;
        local_114 = 3;
        local_10c = 3;
        local_104 = 3;
        iStack_100 = iVar20;
      }
    }
    else {
      local_11c = 1;
      local_110 = 1;
      iStack_118 = 2;
      local_114 = 3;
      local_10c = 3;
      iStack_108 = 0;
    }
  }
  psVar14 = asStack_80;
  local_174 = local_a8;
  apsStack_188[2] = local_54 + 0x29;
  psVar13 = psVar14;
  do {
    psVar21 = psVar13 + -0x15;
    do {
      psVar16 = psVar21;
      psVar21 = psVar16 + 1;
      *psVar21 = -0x7000;
    } while (psVar21 != psVar13);
    psVar13 = psVar16 + 0x16;
  } while (psVar13 != apsStack_188[2]);
  if ((int)param_8 < 1) {
    local_16c = &sStack_aa;
  }
  else {
    local_140 = param_7 * 4;
    local_168 = param_6 & ~((int)param_6 >> 0x1f);
    local_14c = (void *)((int)local_144 + local_140);
    local_15c = (void *)((int)local_144 + uVar23 * 4);
    local_170 = (undefined4 *)(local_134 + local_168 * 4);
    local_128 = 0;
    local_154 = param_1 + 0x10;
    local_158 = param_1 + 0x38;
    local_16c = &sStack_aa;
    local_164 = auStack_fc;
    psVar21 = local_178 + 0x14;
    local_130 = param_5;
    psVar13 = local_178;
    local_12c = param_4;
    local_124 = psVar14;
    do {
      pvVar6 = local_144;
      memcpy(local_144,local_12c,local_140);
      iVar5 = local_150;
      uVar4 = local_160;
      *(uint *)((int)auStack_198 + iVar2 + iVar1 + iVar12 + 4) = param_6;
      *(uint *)((int)auStack_198 + iVar2 + iVar1 + iVar12) = local_128;
      (*param_10)(iVar5,1,uVar4,param_8);
      iVar8 = local_138;
      iVar20 = local_154;
      *(undefined4 *)((int)auStack_198 + iVar2 + iVar1 + iVar12 + 0xc) = 0;
      iVar9 = local_130;
      *(int *)((int)auStack_198 + iVar2 + iVar1 + iVar12 + 4) = iVar20;
      *(int *)((int)auStack_198 + iVar2 + iVar1 + iVar12) = iVar8;
      *(int *)((int)auStack_198 + iVar2 + iVar1 + iVar12 + 8) = iVar9;
      FUN_00014910(iVar5,local_14c,uVar23,1);
      iVar20 = *(int *)(param_1 + 0x1c);
      *(undefined4 *)((int)auStack_198 + iVar2 + iVar1 + iVar12 + 8) = 1;
      *(uint *)((int)auStack_198 + iVar2 + iVar1 + iVar12 + 4) = iVar20 - local_13c;
      *(undefined4 *)((int)auStack_198 + iVar2 + iVar1 + iVar12 + 0xc) = param_11;
      *(int *)((int)auStack_198 + iVar2 + iVar1 + iVar12) = param_7;
      FUN_0001b024(local_158,pvVar6,local_134,*(undefined4 *)(param_1 + 0x34));
      iVar20 = local_134;
      uVar19 = local_13c;
      puVar3 = local_164;
      if (local_138 != 1) {
        if (0 < (int)param_6) {
          uVar17 = 0;
          piVar15 = (int *)(local_134 + -4);
          do {
            piVar15 = piVar15 + 1;
            uVar17 = uVar17 + 1;
            *piVar15 = local_138 * *piVar15;
          } while (param_6 != uVar17);
        }
        if ((int)local_168 < (int)uVar23) {
          puVar18 = local_170;
          uVar17 = local_168;
          do {
            uVar17 = uVar17 + 1;
            *puVar18 = 0;
            puVar18 = puVar18 + 1;
          } while (uVar23 != uVar17);
        }
      }
      *(undefined4 *)((int)auStack_198 + iVar2 + iVar1 + iVar12) = 1;
      *(uint *)((int)auStack_198 + iVar2 + iVar1 + iVar12 + 4) = uVar19;
      FUN_00012438(param_1,iVar20,puVar3,0x15);
      *(undefined4 *)((int)auStack_198 + iVar2 + iVar1 + iVar12 + 4) = 1;
      *(short **)((int)auStack_198 + iVar2 + iVar1 + iVar12) = psVar13;
      FUN_0001d5c4(param_1,0x15,0x15,puVar3);
      psVar16 = local_124;
      psVar14 = psVar13;
      do {
        sVar11 = *psVar14;
        psVar14 = psVar14 + 1;
        sVar10 = *psVar14;
        if ((int)*psVar14 < sVar11 + -0x3ff) {
          sVar10 = sVar11 + -0x400;
        }
        *psVar14 = sVar10;
      } while (psVar14 != psVar21);
      psVar14 = psVar21;
      do {
        sVar11 = *psVar14;
        psVar14 = psVar14 + -1;
        sVar10 = *psVar14;
        if ((int)*psVar14 < sVar11 + -0x7ff) {
          sVar10 = sVar11 + -0x800;
        }
        *psVar14 = sVar10;
      } while (psVar14 != psVar13);
      iVar20 = local_148[local_128];
      if (iVar20 == 1) {
        psVar22 = psVar13 + -1;
        psVar14 = local_16c;
        do {
          psVar14 = psVar14 + 1;
          psVar22 = psVar22 + 1;
          sVar11 = FUN_00034358((int)*psVar14,(int)*psVar22);
          *psVar14 = sVar11;
        } while (psVar14 != psVar16);
      }
      else if (iVar20 == 3) {
        psVar14 = psVar13 + -1;
        psVar24 = local_174 + 0x3f;
        psVar22 = local_54;
        apsStack_188[3] = psVar13;
        do {
          psVar14 = psVar14 + 1;
          sVar11 = FUN_00034358((int)*psVar22,(int)*psVar14);
          psVar13 = psVar22 + 1;
          *psVar22 = sVar11;
          psVar22 = psVar13;
        } while (psVar24 != psVar13);
        psVar13 = apsStack_188[3];
      }
      else if (iVar20 == 2) {
        psVar14 = psVar13 + -1;
        psVar22 = local_16c;
        psVar24 = local_54;
        apsStack_188[1] = psVar21;
        apsStack_188[3] = psVar13;
        do {
          psVar14 = psVar14 + 1;
          sVar11 = *psVar14;
          psVar22 = psVar22 + 1;
          sVar10 = FUN_00034358((int)*psVar22,(int)(short)(sVar11 + -0x200));
          *psVar22 = sVar10;
          sVar11 = FUN_00034358((int)*psVar24,(int)(short)(sVar11 + -0x200));
          *psVar24 = sVar11;
          psVar24 = psVar24 + 1;
        } while (psVar22 != psVar16);
        psVar13 = apsStack_188[3];
        psVar21 = apsStack_188[1];
      }
      pvVar6 = local_12c;
      sVar7 = local_140;
      psVar13 = psVar13 + 0x15;
      psVar21 = psVar21 + 0x15;
      local_128 = local_128 + 1;
      local_130 = local_130 + 4;
      local_124 = psVar16;
      memcpy(local_12c,local_15c,local_140);
      local_12c = (void *)((int)pvVar6 + sVar7);
    } while (param_8 != local_128);
    psVar14 = local_124;
  }
  psVar13 = local_16c;
  do {
    psVar21 = psVar13 + 1;
    sVar11 = *psVar21;
    if (psVar13[0x2b] <= *psVar21) {
      sVar11 = psVar13[0x2b];
    }
    psVar13[0x16] = sVar11;
    psVar13 = psVar21;
  } while (psVar21 != psVar14);
  iVar12 = FUN_00036c28(0x8000,param_8 - 1);
  if (iVar12 == 0) {
    uVar23 = 0xc000;
  }
  else {
    uVar23 = 0x1fU - LZCOUNT(iVar12) & 0xffff;
    if (uVar23 < 0x10) {
      sVar11 = (short)(iVar12 << (0xf - uVar23 & 0xff));
    }
    else {
      sVar11 = (short)(iVar12 >> (uVar23 - 0xf & 0xff));
    }
    sVar11 = sVar11 + 0x4000;
    uVar23 = (((((int)sVar11 *
                 (int)(short)((short)((int)sVar11 *
                                      (int)(short)((short)((int)sVar11 *
                                                           (int)(short)((short)(sVar11 * -0x579 >>
                                                                               0xf) + 0x9f1) >> 0xf)
                                                  + -0x1461) >> 0xf) + 0x3d82) >> 0xf) + -0x1a89) *
               0x10000 >> 0x14) + (0x12 - LZCOUNT(iVar12)) * 0x400) * 0x10000 >> 0x11 & 0xffff;
  }
  do {
    psVar13 = psVar14 + -0x15;
    do {
      psVar13 = psVar13 + 1;
      *psVar13 = *psVar13 + (short)uVar23;
    } while (psVar14 != psVar13);
    psVar14 = psVar14 + 0x15;
  } while (psVar14 != apsStack_188[2]);
  if (0 < (int)param_8) {
    iVar12 = 0;
    local_178 = local_178 + 0x14;
    do {
      while( true ) {
        if (*local_148 == 0) break;
        psVar13 = local_178 + -0x15;
        psVar14 = local_174 + (*local_148 + -1) * 0x15 + -1;
        do {
          psVar13 = psVar13 + 1;
          psVar14 = psVar14 + 1;
          *psVar13 = *psVar13 - *psVar14;
        } while (local_178 != psVar13);
        iVar12 = iVar12 + 0x15;
        local_178 = local_178 + 0x15;
        local_148 = local_148 + 1;
        if (param_8 * 0x15 == iVar12) {
          return;
        }
      }
      psVar13 = local_178 + -0x15;
      do {
        psVar13 = psVar13 + 1;
        *psVar13 = 0;
      } while (local_178 != psVar13);
      iVar12 = iVar12 + 0x15;
      local_178 = local_178 + 0x15;
      local_148 = local_148 + 1;
    } while (param_8 * 0x15 != iVar12);
  }
  return;
}
