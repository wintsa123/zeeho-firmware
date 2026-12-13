// 功能：功能未能确认；检查 *puVar12 与掩码 0x10 按位与的结果是否为零。
// rea decompile_all
// name: AudioAMRD_ACELP_decode_4t
// address: 0x10abc8
// body: available
// range: 0x10abc8-0x10aec3 inclusive
// range: 0x10aec8-0x10aedb inclusive
// range: 0x10aee0-0x10af33 inclusive
// range: 0x10af38-0x10af43 inclusive
// range: 0x10af48-0x10af53 inclusive
// range: 0x10af58-0x10b0ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioAMRD_ACELP_decode_4t(short *param_1,short param_2,undefined8 *param_3)

{
  short *psVar1;
  uint uVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  ulong extraout_x11;
  ulong extraout_x11_00;
  long lVar11;
  ulong extraout_x11_01;
  long extraout_x11_02;
  ulong extraout_x11_03;
  ushort *extraout_x12;
  ushort *puVar12;
  ushort *extraout_x12_00;
  int extraout_w15;
  undefined8 extraout_x18;
  undefined8 uVar13;
  undefined8 *extraout_x18_00;
  undefined8 *extraout_x18_01;
  undefined8 extraout_x18_02;
  undefined8 extraout_x18_03;
  undefined8 extraout_x18_04;
  undefined8 extraout_x18_05;
  undefined8 extraout_x18_06;
  undefined8 extraout_x18_07;
  undefined8 extraout_x18_08;
  undefined8 extraout_x18_09;
  undefined8 extraout_x18_10;
  undefined8 extraout_x18_11;
  undefined8 extraout_x18_12;
  undefined8 extraout_x18_13;
  undefined8 extraout_x18_14;
  int iVar14;
  undefined4 uVar15;
  uint local_18;
  uint uStack_14;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  int local_4;
  
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  param_3[6] = 0;
  param_3[7] = 0;
  param_3[8] = 0;
  param_3[9] = 0;
  param_3[10] = 0;
  param_3[0xb] = 0;
  param_3[0xc] = 0;
  param_3[0xd] = 0;
  param_3[0xe] = 0;
  param_3[0xf] = 0;
  if (param_2 == 0x14) {
    uVar9 = 0;
    do {
      puVar12 = (ushort *)(param_1 + uVar9);
      uVar6 = uVar9 & 0xffffffff;
      uVar9 = uVar9 + 1;
      uVar2 = (int)(short)*puVar12 & 0xf;
      local_18 = uVar2 + 0x10;
      if ((*puVar12 & 0x10) == 0) {
        local_18 = uVar2;
      }
      FUN_0010a7e0(&local_18,1,uVar6,param_3);
      param_3 = extraout_x18_00;
    } while (uVar9 != 4);
    return;
  }
  if (param_2 == 0x24) {
    uVar9 = 0;
    uVar7 = 0;
    sVar4 = *param_1;
    uVar8 = (ulong)(long)sVar4 >> 4 & 0xf;
    uStack_14 = (int)sVar4 & 0xf;
    uVar6 = (ulong)(long)sVar4 >> 8 & 1;
    iVar5 = (int)uVar6;
    if ((int)(uStack_14 - (int)uVar8) < 0) goto LAB_0010adb4;
    do {
      if ((int)uVar6 != 0) {
        uVar8 = (ulong)((int)uVar8 + 0x10);
        uStack_14 = uStack_14 + 0x10;
      }
      while( true ) {
        uVar9 = uVar9 + 1;
        local_18 = (uint)uVar8;
        FUN_0010a7e0(&local_18,2,uVar7,param_3);
        if (uVar9 == 4) {
          return;
        }
        sVar4 = param_1[uVar9];
        uVar7 = uVar9 & 0xffffffff;
        uVar8 = (ulong)(long)sVar4 >> 4 & 0xf;
        uStack_14 = (int)sVar4 & 0xf;
        uVar6 = (ulong)(long)sVar4 >> 8 & 1;
        iVar5 = (int)uVar6;
        param_3 = extraout_x18_01;
        if (-1 < (int)(uStack_14 - (int)uVar8)) break;
LAB_0010adb4:
        if (iVar5 == 0) {
          uStack_14 = uStack_14 + 0x10;
        }
        else {
          uVar8 = (ulong)((int)uVar8 + 0x10);
        }
      }
    } while( true );
  }
  if (param_2 == 0x2c) {
    FUN_0010a898((long)*param_1,4,0,&local_18);
    FUN_0010a7e0(&local_18,3,0,extraout_x18_02);
    FUN_0010a898((long)param_1[1],4,0,&local_18);
    FUN_0010a7e0(&local_18,3,1,extraout_x18_03);
    uVar9 = extraout_x11;
    puVar12 = extraout_x12;
    uVar13 = extraout_x18_04;
    do {
      uVar3 = *puVar12;
      local_18 = (uint)((ulong)(long)(short)uVar3 >> 4) & 0xf;
      uStack_14 = (int)(short)uVar3 & 0xf;
      if ((int)(uStack_14 - local_18) < 0) {
        if ((uVar3 & 0x100) == 0) {
          uStack_14 = uStack_14 + 0x10;
        }
        else {
          local_18 = local_18 + 0x10;
        }
      }
      else if ((uVar3 & 0x100) != 0) {
        local_18 = local_18 + 0x10;
        uStack_14 = uStack_14 + 0x10;
      }
      FUN_0010a7e0(&local_18,2,uVar9 & 0xffffffff,uVar13);
      uVar9 = extraout_x11_00;
      puVar12 = extraout_x12_00;
      uVar13 = extraout_x18_05;
    } while ((int)extraout_x11_00 != 4);
    return;
  }
  if (param_2 == 0x34) {
    lVar11 = 0;
    do {
      FUN_0010a898((long)param_1[lVar11],4,0,&local_18);
      FUN_0010a7e0(&local_18,3,extraout_x11_01 & 0xffffffff,extraout_x18_07);
      lVar11 = extraout_x11_02;
    } while (extraout_x11_02 != 4);
    return;
  }
  if (param_2 == 0x40) {
    iVar5 = 0;
    do {
      sVar4 = *param_1;
      psVar1 = param_1 + 4;
      param_1 = param_1 + 1;
      FUN_0010a9b0((int)*psVar1 + sVar4 * 0x4000,4,0,&local_18);
      iVar14 = iVar5 + 1;
      FUN_0010a7e0(&local_18,4,iVar5,extraout_x18_06);
      iVar5 = iVar14;
    } while (iVar14 != 4);
  }
  else if (param_2 == 0x48) {
    FUN_0010aad0((int)param_1[4] + *param_1 * 0x400,4,0,&local_18);
    FUN_0010a7e0(&local_18,5,0,extraout_x18_08);
    FUN_0010aad0((int)param_1[5] + param_1[1] * 0x400,4,0,&local_18);
    FUN_0010a7e0(&local_18,5,1,extraout_x18_09);
    FUN_0010a9b0((int)param_1[6] + param_1[2] * 0x4000,4,0,&local_18);
    FUN_0010a7e0(&local_18,4,2,extraout_x18_10);
    FUN_0010a9b0((int)param_1[7] + param_1[3] * 0x4000,4,0,&local_18);
    FUN_0010a7e0(&local_18,4,3,extraout_x18_11);
  }
  else if (param_2 == 0x58) {
    iVar5 = 0;
    do {
      uVar2 = (int)param_1[4] + *param_1 * 0x800;
      uVar10 = uVar2 >> 0x14 & 3;
      iVar14 = 0;
      if ((uVar2 & 0x80000) == 0) {
        iVar14 = 8;
      }
      uVar15 = 8;
      if ((uVar2 & 0x80000) == 0) {
        uVar15 = 0;
      }
      if (uVar10 == 2) {
        FUN_0010a9b0((int)uVar2 >> 7,3,uVar15,&local_18);
        FUN_0010a838(uVar2,3,iVar14,auStack_8);
        uVar13 = extraout_x18_13;
      }
      else if (uVar10 == 3) {
        FUN_0010a898((int)uVar2 >> 10,3,0,&local_18);
        FUN_0010a898(uVar2,extraout_x11_03 & 0xffffffff,8,auStack_c);
        uVar13 = extraout_x18_14;
      }
      else if (uVar10 == 1) {
        FUN_0010aad0((int)uVar2 >> 4,3,uVar15,&local_18);
        iVar14 = (uVar2 & 7) + iVar14;
        local_4 = iVar14 + 0x10;
        if ((uVar2 & 8) == 0) {
          local_4 = iVar14;
        }
        uVar13 = extraout_x18_12;
      }
      else {
        FUN_0010aad0((int)uVar2 >> 4,3,uVar15);
        iVar14 = (uVar2 & 7) + extraout_w15;
        local_4 = iVar14 + 0x10;
        if ((uVar2 & 8) == 0) {
          local_4 = iVar14;
        }
        uVar13 = extraout_x18;
      }
      iVar14 = iVar5 + 1;
      param_1 = param_1 + 1;
      FUN_0010a7e0(&local_18,6,iVar5,uVar13);
      iVar5 = iVar14;
    } while (iVar14 != 4);
  }
  return;
}

