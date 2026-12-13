// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001061e0
// address: 0x1061e0
// body: available
// range: 0x1061e0-0x1067d3 inclusive
// range: 0x1067d8-0x1068f3 inclusive
// range: 0x1068f8-0x106c2b inclusive
// range: 0x106c30-0x106d73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001061e0(int *param_1,undefined8 param_2,undefined8 *param_3,int *param_4,
                 undefined4 *param_5,undefined2 *param_6,int param_7,ulong param_8,short *param_9,
                 long param_10,undefined8 *param_11)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  short *psVar12;
  undefined8 *puVar13;
  short sVar14;
  uint uVar15;
  int iVar16;
  ulong uVar17;
  int iVar18;
  long lVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  ulong uVar23;
  int iVar24;
  int iVar25;
  undefined8 extraout_x9;
  ulong uVar26;
  int iVar27;
  int iVar28;
  int extraout_w12;
  int *piVar29;
  uint uVar30;
  undefined8 extraout_x13;
  undefined8 extraout_x14;
  undefined8 extraout_x14_00;
  uint uVar31;
  long lVar32;
  int local_21c;
  int local_218 [20];
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0 [4];
  undefined8 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 local_128 [4];
  int aiStack_104 [4];
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined1 auStack_d0 [48];
  int local_a0 [40];
  
  puVar13 = param_11;
  psVar12 = param_9;
  if (*(short *)((long)param_1 + 0x316) == 0 || *(short *)((long)param_1 + 0x312) == 0) {
    iVar25 = param_1[1];
    iVar21 = (int)*(short *)(&DAT_00119178 + (param_8 & 0xffffffff) * 2);
    iVar24 = (int)*(short *)(&DAT_00119178 + (param_8 & 0xffffffff) * 2);
    if (*(short *)((long)param_1 + 0x312) == 0) goto LAB_00106338;
LAB_00106b2c:
    iVar21 = iVar24;
    *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_1 + 4);
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 6);
    *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_1 + 10);
    *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_1 + 0xc);
    param_1[2] = iVar25;
    if ((short)param_1[0xc5] == 0) {
      iVar24 = (int)(short)((short)(iVar25 >> 1) + -9000);
LAB_00106cf0:
      iVar28 = iVar25;
      if (iVar24 < 1) goto LAB_00106c08;
LAB_00106cf8:
      iVar16 = 0;
      iVar27 = 0;
    }
    else {
      sVar14 = (short)param_1[0xc1];
      *(undefined2 *)(param_1 + 0xc1) = 0;
      if (sVar14 < 0x21) {
        if (sVar14 < 2) {
          iVar25 = 0x4000;
        }
        else {
          iVar24 = (int)sVar14 << 10;
          iVar25 = 0;
          if (iVar24 != 0) {
            iVar25 = 0x2000000 / iVar24;
          }
        }
      }
      else {
        iVar25 = 0x400;
      }
      sVar14 = *psVar12;
      param_1[0xc0] = iVar25;
      lVar19 = (long)(sVar14 * 10) * 4;
      param_3[4] = *(undefined8 *)(&DAT_001191c8 + lVar19);
      uVar6 = *(undefined8 *)(&DAT_001191b0 + lVar19);
      *param_3 = *(undefined8 *)(&DAT_001191a8 + lVar19);
      param_3[1] = uVar6;
      uVar6 = *(undefined8 *)(&DAT_001191c0 + lVar19);
      param_3[2] = *(undefined8 *)(&DAT_001191b8 + lVar19);
      param_3[3] = uVar6;
      FUN_001058c8(param_3,8,0,psVar12 + 1,param_1 + 4);
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      param_3[4] = 0;
      if (psVar12[4] == 0) {
        iVar25 = -0x8000;
        iVar24 = -0x6328;
        param_1[1] = -0x8000;
      }
      else {
        iVar25 = (int)(short)(psVar12[4] * 0x200 + -0x1400);
        param_1[1] = iVar25;
        iVar24 = (int)(short)((short)(iVar25 >> 1) + -9000);
      }
      iVar21 = extraout_w12;
      if (((short)param_1[0xc6] == 0) || (*param_1 == 0)) {
        *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_1 + 4);
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 6);
        *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_1 + 8);
        *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_1 + 10);
        *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_1 + 0xc);
        param_1[2] = iVar25;
        goto LAB_00106cf0;
      }
      iVar28 = param_1[2];
      if (0 < iVar24) goto LAB_00106cf8;
LAB_00106c08:
      iVar16 = -0x95e;
      iVar27 = -0x3864;
      if (-0x3865 < iVar24) {
        iVar16 = iVar24 * 0x1543 >> 0xf;
        iVar27 = iVar24;
      }
    }
    *param_4 = iVar27;
    param_4[1] = iVar27;
    param_4[2] = iVar27;
    param_4[3] = iVar27;
    param_4[4] = iVar16;
    param_4[5] = iVar16;
    param_4[6] = iVar16;
    param_4[7] = iVar16;
  }
  else {
    piVar20 = param_1 + 0xb8;
    iVar24 = 0;
    local_1c8 = 0;
    uStack_1c0 = 0;
    iVar28 = 0;
    local_1b8 = 0;
    uStack_1b0 = 0;
    local_1a8 = 0;
    iVar25 = *(short *)((long)param_1 + 0x306) + 10;
    if (iVar25 == 0x50) {
      iVar25 = 0;
    }
    iVar21 = (int)*(short *)(&DAT_00119178 + (param_8 & 0xffffffff) * 2);
    *(short *)(param_1 + 0xc3) = *(short *)(&DAT_00119178 + (param_8 & 0xffffffff) * 2);
    piVar29 = param_1 + (long)*(short *)((long)param_1 + 0x306) + 0x18;
    uVar6 = *(undefined8 *)(piVar29 + 2);
    piVar3 = param_1 + (long)iVar25 + 0x18;
    *(undefined8 *)piVar3 = *(undefined8 *)piVar29;
    *(undefined8 *)(piVar3 + 2) = uVar6;
    uVar6 = *(undefined8 *)(piVar29 + 6);
    *(undefined8 *)(piVar3 + 4) = *(undefined8 *)(piVar29 + 4);
    *(undefined8 *)(piVar3 + 6) = uVar6;
    *(undefined8 *)(piVar3 + 8) = *(undefined8 *)(piVar29 + 8);
    iVar25 = *(short *)((long)param_1 + 0x30a) + 1;
    if (iVar25 == 8) {
      iVar25 = 0;
    }
    param_1[(long)iVar25 + 0xb8] = param_1[(long)(int)*(short *)((long)param_1 + 0x30a) + 0xb8];
    param_1[1] = 0;
    iVar25 = 0;
    while( true ) {
      lVar19 = 0;
      iVar28 = iVar28 + (*piVar20 >> 3);
      while( true ) {
        *(int *)((long)&local_1c8 + lVar19 * 4) =
             param_1[(long)(iVar24 + (int)lVar19) + 0x18] + iVar25;
        lVar19 = lVar19 + 1;
        if (lVar19 == 10) break;
        iVar25 = *(int *)((long)&local_1c8 + lVar19 * 4);
      }
      iVar24 = iVar24 + 10;
      piVar20 = piVar20 + 1;
      if (iVar24 == 0x50) break;
      iVar25 = (int)local_1c8;
    }
    lVar19 = 0;
    param_1[1] = iVar28;
    do {
      *(int *)((long)&local_1c8 + lVar19) = *(int *)((long)&local_1c8 + lVar19) >> 3;
      lVar19 = lVar19 + 4;
    } while (lVar19 != 0x28);
    FUN_00104aa0(&local_1c8,param_1 + 4);
    iVar25 = param_1[1] - (int)(short)param_1[0xc3];
    param_1[1] = iVar25;
    memcpy(param_1 + 0x68,param_1 + 0x18,0x140);
    uVar26 = 0;
    iVar24 = 20000;
    uVar31 = 0x50;
    while( true ) {
      uVar23 = uVar26 & 0xffffffff;
      uVar17 = uVar26 & 0xffffffff;
      iVar28 = 0;
      do {
        iVar16 = (int)uVar17;
        uVar30 = iVar16 + 10;
        uVar17 = (ulong)uVar30;
        iVar28 = iVar28 + param_1[(long)iVar16 + 0x68];
      } while (uVar31 != uVar30);
      do {
        iVar22 = (int)uVar23;
        iVar16 = (param_1[(long)iVar22 + 0x68] - (iVar28 >> 3)) * iVar24 >> 0xf;
        iVar27 = -iVar16;
        if (-1 < iVar16) {
          iVar27 = iVar16;
        }
        if (iVar27 < 0x290) {
          param_1[(long)iVar22 + 0x68] = iVar27;
        }
        else {
          iVar27 = (iVar27 + -0x28f >> 2) + 0x28f;
          if (0x51e < iVar27) {
            iVar27 = 0x51e;
          }
          param_1[(long)iVar22 + 0x68] = iVar27;
        }
        uVar23 = (ulong)(iVar22 + 10U);
        if (iVar16 < 0) {
          param_1[(long)iVar22 + 0x68] = -param_1[(long)iVar22 + 0x68];
        }
      } while (uVar31 != iVar22 + 10U);
      uVar26 = uVar26 + 1;
      uVar31 = uVar31 + 1;
      if (uVar26 == 10) break;
      iVar24 = (int)*(short *)(&UNK_00119190 + uVar26 * 2);
    }
    iVar24 = iVar21;
    if (*(short *)((long)param_1 + 0x312) != 0) goto LAB_00106b2c;
LAB_00106338:
    iVar28 = param_1[2];
  }
  *(short *)(param_1 + 0xc3) =
       (short)(iVar21 * 0x199a0 >> 0x14) + (short)((short)param_1[0xc3] * 0x7333 >> 0xf);
  iVar24 = 0x7fff;
  if ((short)param_1[0xc1] < 0x1f) {
    iVar24 = (int)(short)(((short)param_1[0xc1] + 1) * 0x400);
  }
  lVar19 = 0;
  iVar24 = iVar24 * param_1[0xc0] >> 0xf;
  if (0x400 < iVar24) {
    iVar24 = 0x400;
  }
  iVar24 = (int)(short)(iVar24 << 4);
  piVar20 = param_1 + 4;
  do {
    *(int *)((long)local_218 + lVar19) = iVar24 * *piVar20 >> 0xf;
    lVar19 = lVar19 + 4;
    piVar20 = piVar20 + 1;
  } while (lVar19 != 0x28);
  lVar19 = 0;
  piVar20 = param_1 + 0xe;
  do {
    *(int *)((long)local_218 + lVar19) =
         (*(int *)((long)local_218 + lVar19) + ((0x4000 - iVar24) * *piVar20 >> 0xf)) * 2;
    lVar19 = lVar19 + 4;
    piVar20 = piVar20 + 1;
  } while (lVar19 != 0x28);
  iVar21 = 0x7fff;
  iVar16 = 0x1000 - (((short)param_1[0xc2] + -0x999) * 0x2666 >> 0xf);
  if ((iVar16 < 0x1000) && (iVar21 = iVar16 * 8, iVar16 < 0)) {
    iVar21 = 0;
  }
  uVar31 = param_1[3];
  iVar16 = 3;
  uVar30 = 0;
  do {
    uVar15 = uVar31 & 1;
    uVar7 = uVar31 >> 0x1c;
    uVar4 = (int)uVar31 >> 1;
    uVar30 = uVar15 | uVar30 << 1;
    uVar31 = uVar4 | 0x40000000;
    if ((uVar7 & 1) == uVar15) {
      uVar31 = uVar4;
    }
    iVar16 = iVar16 + -1;
  } while (iVar16 != 0);
  param_1[3] = uVar31;
  piVar20 = local_218 + 9;
  iVar16 = -0x7fd9;
  iVar27 = 0x3f;
  piVar29 = (int *)((long)&local_180 + 4);
  while( true ) {
    iVar22 = *piVar20;
    lVar19 = (long)iVar27;
    while (iVar16 < iVar22) {
      iVar27 = iVar27 + -1;
      lVar19 = (long)iVar27;
      iVar16 = *(int *)(&DAT_00110bb0 + lVar19 * 4);
    }
    piVar20 = piVar20 + -1;
    *piVar29 = iVar27 * 0x100 +
               ((iVar22 - iVar16) * *(int *)(&UNK_001192e8 + lVar19 * 4) + 0x800 >> 0xc);
    if (piVar20 == &local_21c) break;
    iVar16 = *(int *)(&DAT_00110bb0 + lVar19 * 4);
    piVar29 = piVar29 + -1;
  }
  local_158 = local_180;
  local_178 = local_1a0[0];
  uStack_170 = local_1a0[1];
  lVar19 = 0;
  local_168 = local_1a0[2];
  uStack_160 = local_1a0[3];
  do {
    *(int *)((long)local_128 + lVar19 * 4 + -0x50) =
         *(int *)((long)local_128 + lVar19 * 4 + -0x50) +
         (iVar21 * param_1[(long)(int)(uVar30 * 10 + (int)lVar19) + 0x68] >> 0xf);
    lVar19 = lVar19 + 1;
  } while (lVar19 != 10);
  lVar19 = 0;
  iVar21 = 0xcd;
  do {
    iVar16 = *(int *)((long)local_1a0 + lVar19);
    if (iVar16 < iVar21) {
      *(int *)((long)local_1a0 + lVar19) = iVar21;
      iVar16 = iVar21;
    }
    lVar19 = lVar19 + 4;
    iVar21 = iVar16 + 0xcd;
  } while (lVar19 != 0x28);
  lVar19 = 0;
  iVar21 = 0xcd;
  do {
    iVar16 = *(int *)((long)local_128 + lVar19 + -0x50);
    if (iVar16 < iVar21) {
      *(int *)((long)local_128 + lVar19 + -0x50) = iVar21;
      iVar16 = iVar21;
    }
    lVar19 = lVar19 + 4;
    iVar21 = iVar16 + 0xcd;
  } while (lVar19 != 0x28);
  param_3[9] = local_180;
  param_3[5] = local_1a0[0];
  param_3[6] = local_1a0[1];
  piVar20 = aiStack_104;
  piVar29 = local_218 + 0x13;
  param_3[7] = local_1a0[2];
  param_3[8] = local_1a0[3];
  FUN_00104aa0(local_1a0,local_218);
  FUN_00104aa0(extraout_x13,extraout_x14);
  FUN_00104d90(extraout_x9,aiStack_104 + 1);
  FUN_00104d90(extraout_x14_00,auStack_d0);
  uVar11 = CONCAT44(uStack_dc,local_e0);
  *(undefined4 *)(puVar13 + 5) = local_d8;
  puVar13[4] = uVar11;
  *(undefined8 *)((long)puVar13 + 0x4c) = uVar11;
  *(undefined4 *)((long)puVar13 + 0x54) = local_d8;
  uVar6 = CONCAT44(aiStack_104[2],aiStack_104[1]);
  uVar8 = CONCAT44(uStack_f4,aiStack_104[3]);
  *puVar13 = uVar6;
  puVar13[1] = uVar8;
  uVar9 = CONCAT44(uStack_ec,local_f0);
  uVar10 = CONCAT44(uStack_e4,uStack_e8);
  puVar13[2] = uVar9;
  puVar13[3] = uVar10;
  *(undefined8 *)((long)puVar13 + 0x3c) = uVar9;
  *(undefined8 *)((long)puVar13 + 0x44) = uVar10;
  *(undefined8 *)((long)puVar13 + 0x2c) = uVar6;
  *(undefined8 *)((long)puVar13 + 0x34) = uVar8;
  puVar13[0xd] = uVar9;
  puVar13[0xe] = uVar10;
  puVar13[0xb] = uVar6;
  puVar13[0xc] = uVar8;
  puVar13[0xf] = uVar11;
  *(undefined4 *)(puVar13 + 0x10) = local_d8;
  *(undefined8 *)((long)puVar13 + 0x94) = uVar9;
  *(undefined8 *)((long)puVar13 + 0x9c) = uVar10;
  *(undefined8 *)((long)puVar13 + 0x84) = uVar6;
  *(undefined8 *)((long)puVar13 + 0x8c) = uVar8;
  *(undefined8 *)((long)puVar13 + 0xa4) = uVar11;
  local_128[0] = CONCAT44(aiStack_104[3],aiStack_104[2]);
  *(undefined4 *)((long)puVar13 + 0xac) = local_d8;
  iVar21 = 9;
  do {
    iVar27 = *piVar20;
    iVar16 = -iVar27;
    if (-1 < iVar27) {
      iVar16 = iVar27;
    }
    if (0xfff < iVar16) {
LAB_001067f0:
      local_218[10] = 0;
      local_218[0xb] = 0;
      local_218[0xc] = 0;
      local_218[0xd] = 0;
      iVar21 = 0;
      local_218[0xe] = 0;
      local_218[0xf] = 0;
      local_218[0x10] = 0;
      local_218[0x11] = 0;
      local_218[0x12] = 0;
      local_218[0x13] = 0;
      goto LAB_00106800;
    }
    iVar27 = iVar27 * 8;
    *piVar29 = iVar27;
    uVar31 = iVar27 * iVar27 * -2 + 0x7fffffff;
    if ((uVar31 >> 0x1e & 1) == 0) {
      uVar30 = 0;
      uVar15 = uVar31;
      do {
        uVar30 = uVar30 + 1;
        uVar4 = uVar15 & 0x7fffffff;
        uVar15 = uVar15 << 1;
      } while ((uVar4 >> 0x1d & 1) == 0);
      uVar15 = 0xf - uVar30;
    }
    else {
      uVar15 = 0xf;
      uVar30 = 0;
    }
    iVar16 = (uVar31 << (ulong)(uVar30 & 0x1f)) + 0x8000;
    if (iVar16 < 1) {
      iVar16 = 0x4000;
      if (iVar21 == 0) goto LAB_00106c38;
LAB_00106718:
      iVar22 = iVar21 + -1;
      lVar19 = 0;
      iVar18 = iVar22;
      do {
        uVar31 = (*(int *)((long)local_128 + lVar19) * 0x10000 +
                  iVar27 * *(int *)((long)local_128 + (long)iVar18 * 4) * -2 + 0x8000 >> 0x10) *
                 iVar16 * 2;
        if (((int)uVar15 < 1) ||
           (iVar1 = ((int)uVar31 >> (uVar15 & 0x1f)) + 1,
           (uVar31 & 1 << (ulong)(0xe - uVar30 & 0x1f)) == 0)) {
          iVar1 = (int)uVar31 >> (uVar15 & 0x1f);
          iVar5 = -iVar1;
          if (-1 < iVar1) {
            iVar5 = iVar1;
          }
        }
        else {
          iVar5 = -iVar1;
          if (-1 < iVar1) {
            iVar5 = iVar1;
          }
        }
        if (0x7fff < iVar5) goto LAB_001067f0;
        iVar18 = iVar18 + -1;
        *(int *)((long)local_a0 + lVar19) = iVar1;
        lVar19 = lVar19 + 4;
      } while (iVar18 != -1);
    }
    else {
      lVar19 = (long)(iVar16 >> 0x10);
      iVar16 = 0;
      if (lVar19 != 0) {
        iVar16 = (int)(0x20000000 / lVar19);
      }
      if (iVar21 != 0) goto LAB_00106718;
LAB_00106c38:
      iVar22 = -1;
    }
    piVar20 = piVar20 + -1;
    piVar29 = piVar29 + -1;
    memcpy(local_128,local_a0,(long)(iVar21 << 2));
    iVar21 = iVar22;
  } while (iVar22 != -1);
  iVar21 = local_218[10];
LAB_00106800:
  iVar16 = 0x7fff;
  lVar19 = 0;
  while( true ) {
    iVar16 = (0x7fff - (iVar21 * iVar21 >> 0xf)) * iVar16 >> 0xf;
    if (lVar19 + 4 == 0x28) break;
    iVar21 = *(int *)((long)local_218 + lVar19 + 0x2c);
    lVar19 = lVar19 + 4;
  }
  FUN_00104e68(iVar16,&local_21c,local_128);
  iVar21 = (local_21c + -0xf) * 0x1000;
  if (iVar21 < -0x8000) {
    iVar21 = -0x8000;
  }
  iVar21 = -(iVar21 + ((int)local_128[0] >> 3)) >> 1;
  uVar31 = (iVar24 * iVar25 * 2 + (0x4000 - iVar24) * iVar28 * 2 >> 10) + 0x40000 + iVar21 * -0x10 +
           (short)param_1[0xc3] * 0x20;
  *(short *)(param_1 + 0xc2) =
       (short)(iVar21 * 0xccd >> 0xf) + (short)((short)param_1[0xc2] * 0x7333 >> 0xf);
  sVar14 = FUN_00104f08((int)uVar31 >> 0x10,uVar31 >> 1 & 0x7fff);
  lVar19 = param_10 + 0x280;
  lVar32 = param_10;
  do {
    local_a0[0] = 0;
    local_a0[1] = 0;
    local_a0[2] = 0;
    local_a0[3] = 0;
    iVar25 = 0;
    local_a0[4] = 0;
    local_a0[5] = 0;
    local_a0[6] = 0;
    local_a0[7] = 0;
    local_a0[8] = 0;
    local_a0[9] = 0;
    local_a0[10] = 0;
    local_a0[0xb] = 0;
    local_a0[0xc] = 0;
    local_a0[0xd] = 0;
    local_a0[0xe] = 0;
    local_a0[0xf] = 0;
    local_a0[0x10] = 0;
    local_a0[0x11] = 0;
    local_a0[0x12] = 0;
    local_a0[0x13] = 0;
    local_a0[0x14] = 0;
    local_a0[0x15] = 0;
    local_a0[0x16] = 0;
    local_a0[0x17] = 0;
    local_a0[0x18] = 0;
    local_a0[0x19] = 0;
    local_a0[0x1a] = 0;
    local_a0[0x1b] = 0;
    local_a0[0x1c] = 0;
    local_a0[0x1d] = 0;
    local_a0[0x1e] = 0;
    local_a0[0x1f] = 0;
    local_a0[0x20] = 0;
    local_a0[0x21] = 0;
    local_a0[0x22] = 0;
    local_a0[0x23] = 0;
    local_a0[0x24] = 0;
    local_a0[0x25] = 0;
    local_a0[0x26] = 0;
    local_a0[0x27] = 0;
    uVar26 = (ulong)(uint)param_1[3];
    do {
      while( true ) {
        iVar24 = 2;
        uVar31 = 0;
        do {
          uVar30 = (uint)uVar26 & 1;
          uVar15 = (int)(uint)uVar26 >> 1;
          uVar31 = uVar30 | uVar31 << 1;
          uVar4 = uVar15 | 0x40000000;
          if (((uint)(uVar26 >> 0x1c) & 1) == uVar30) {
            uVar4 = uVar15;
          }
          uVar26 = (ulong)uVar4;
          iVar24 = iVar24 + -1;
        } while (iVar24 != 0);
        uVar30 = (int)uVar4 >> 1 | 0x40000000;
        if ((uVar4 >> 0x1c & 1) == (uVar4 & 1)) {
          uVar30 = (int)uVar4 >> 1;
        }
        uVar26 = (ulong)uVar30;
        param_1[3] = uVar30;
        iVar24 = iVar25 + ((int)(uVar31 * 0x14) >> 1);
        if ((uVar4 & 1) != 0) break;
        iVar25 = iVar25 + 1;
        local_a0[iVar24] = -0x1000;
        if (iVar25 == 10) goto LAB_00106974;
      }
      iVar25 = iVar25 + 1;
      local_a0[iVar24] = 0x1000;
    } while (iVar25 != 10);
LAB_00106974:
    piVar20 = local_a0;
    do {
      piVar29 = piVar20 + 1;
      *piVar20 = (int)sVar14 * *piVar20 >> 0xf;
      piVar20 = piVar29;
    } while ((short **)piVar29 != &param_9);
    lVar2 = lVar32 + 0xa0;
    FUN_00105bb8(auStack_d0,local_a0,lVar32,0x28,param_2,1);
    lVar32 = lVar2;
  } while (lVar19 != lVar2);
  *param_6 = 0x14;
  *param_5 = 0;
  if (param_7 != 2) goto LAB_001069d8;
  sVar14 = (short)param_1[0xc1];
  if (sVar14 < 0x21) {
    if (sVar14 != 1) {
      iVar25 = (int)sVar14 << 10;
      goto LAB_00106c50;
    }
    param_1[0xc0] = 0x7fff;
  }
  else {
    iVar25 = 0x8000;
LAB_00106c50:
    iVar28 = 0xf;
    iVar24 = 0;
    iVar21 = 0x400;
    param_1[0xc0] = 0;
    while( true ) {
      iVar21 = iVar21 * 2;
      if (iVar21 < iVar25) {
        param_1[0xc0] = iVar24 * 2;
      }
      else {
        iVar21 = iVar21 - iVar25;
        param_1[0xc0] = iVar24 * 2 + 1;
      }
      iVar28 = iVar28 + -1;
      if (iVar28 == 0) break;
      iVar24 = param_1[0xc0];
    }
  }
  *(undefined2 *)(param_1 + 0xc1) = 0;
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_1 + 4);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 6);
  *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_1 + 10);
  *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_1 + 0xc);
  iVar25 = param_1[1] + -0x100;
  param_1[2] = param_1[1];
  if (iVar25 < -0x8000) {
    iVar25 = -0x8000;
  }
  param_1[1] = iVar25;
LAB_001069d8:
  if ((((short)param_1[0xc5] != 0) || (*(short *)((long)param_1 + 0x316) != 0)) &&
     (*(short *)((long)param_1 + 0x312) != 0)) {
    *(undefined2 *)(param_1 + 0xc1) = 0;
    *(undefined2 *)(param_1 + 0xc6) = 1;
  }
  return;
}

