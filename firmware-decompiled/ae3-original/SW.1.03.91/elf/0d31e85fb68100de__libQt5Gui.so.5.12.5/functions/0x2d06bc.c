// 功能：功能未能确认；函数体调用了 FUN_002cdd50、FUN_002cddcc。
// rea decompile_all
// name: FUN_002d06bc
// address: 0x2d06bc
// body: available
// range: 0x2d06bc-0x2d0db3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d06bc(undefined8 param_1,undefined4 param_2,undefined8 param_3,int *param_4,int *param_5
                 ,int *param_6,int *param_7,int *param_8,int *param_9,int param_10)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int *piVar24;
  int *piVar25;
  int *piVar26;
  int iVar27;
  ulong uVar28;
  ulong extraout_x18;
  ulong extraout_x18_00;
  ulong extraout_x18_01;
  ulong extraout_x18_02;
  ulong extraout_x18_03;
  ulong extraout_x18_04;
  ulong extraout_x18_05;
  ulong extraout_x18_06;
  undefined4 uVar29;
  int iVar30;
  int local_30;
  int *local_28;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  piVar24 = param_5;
  piVar25 = param_9;
  piVar26 = param_7;
  local_28 = param_8;
  if (param_8[1] < param_5[1]) {
    param_10 = -param_10;
    piVar24 = param_8;
    piVar25 = param_4;
    piVar26 = param_6;
    param_4 = param_9;
    param_6 = param_7;
    local_28 = param_5;
  }
  iVar11 = *param_4;
  uVar13 = param_4[1];
  iVar12 = *param_6;
  uVar14 = param_6[1];
  iVar5 = local_28[1] >> 8;
  uVar15 = piVar25[1];
  iVar6 = (int)uVar13 >> 8;
  iVar7 = piVar24[1] >> 8;
  uVar1 = ~piVar24[1] & 0xff;
  iVar8 = (int)uVar15 >> 8;
  iVar9 = piVar26[1] >> 8;
  uVar2 = ~uVar13 & 0xff;
  iVar10 = (int)uVar14 >> 8;
  iVar22 = uVar14 - uVar13;
  iVar23 = iVar12 - iVar11;
  uVar3 = ~local_28[1] & 0xff;
  uVar4 = ~uVar14 & 0xff;
  if (uVar13 == uVar14) {
    uVar28 = 0;
    local_30 = 0;
  }
  else {
    local_30 = 0;
    if (iVar22 != 0) {
      local_30 = (param_10 << 9) / iVar22;
    }
    uVar19 = 0;
    if (iVar22 != 0) {
      uVar19 = (iVar23 * 0x100) / iVar22;
    }
    uVar28 = (ulong)uVar19;
  }
  iVar16 = *piVar25;
  if (uVar14 == uVar15) {
    iVar30 = 0;
  }
  else {
    iVar30 = 0;
    if (uVar14 - uVar15 != 0) {
      iVar30 = ((iVar12 - iVar16) * 0x100) / (int)(uVar14 - uVar15);
    }
  }
  iVar18 = (uVar15 - uVar13) * iVar23 - (iVar16 - iVar11) * iVar22;
  if (iVar18 == 0) {
    uVar29 = 0;
  }
  else {
    uVar19 = (uVar15 - uVar14) * param_10;
    uVar29 = 0;
    if ((long)iVar18 != 0) {
      uVar29 = (undefined4)
               ((long)(-(ulong)(uVar19 >> 0x1f) & 0xfffffe0000000000 | (ulong)uVar19 << 9) /
               (long)iVar18);
    }
  }
  local_4 = -param_10;
  iVar18 = *piVar24;
  iVar17 = *local_28;
  iVar27 = (int)uVar28;
  if (iVar17 < iVar18) {
    if ((int)uVar13 < (int)uVar15) {
      iVar17 = uVar14 - uVar15;
      local_18 = 0;
      if (iVar17 != 0) {
        local_18 = (int)((iVar12 - iVar16) * uVar4) / iVar17;
      }
      local_14 = 0;
      if (iVar17 != 0) {
        local_14 = (int)((iVar12 - iVar16) * uVar2) / iVar17;
      }
      local_18 = local_18 + iVar12;
      local_14 = local_14 + iVar11;
      if (iVar6 != iVar10) {
        iVar11 = 0;
        if (iVar22 != 0) {
          iVar11 = (int)(uVar1 * iVar23) / iVar22;
        }
        local_c = iVar11 + iVar18 + (iVar10 - iVar7) * iVar27;
        FUN_002cdd50(param_1,param_2,iVar10,iVar6,&local_18,iVar30,&local_c,uVar28,&param_10,0,
                     uVar29);
        uVar28 = extraout_x18;
      }
      if (iVar6 != iVar8) {
        FUN_002cdd50(param_1,param_2,iVar6,iVar8,&local_18,iVar30,&local_14,iVar30,&param_10,0,
                     uVar29);
        uVar28 = extraout_x18_00;
      }
      if (iVar9 == iVar8) {
        return;
      }
      iVar6 = 0;
      if (param_6[1] - param_4[1] != 0) {
        iVar6 = (int)((*param_6 - *param_4) * uVar3) / (param_6[1] - param_4[1]);
      }
      local_10 = iVar6 + *local_28 + (iVar8 - iVar5) * (int)uVar28;
      iVar6 = iVar8;
    }
    else {
      iVar11 = 0;
      if (iVar22 != 0) {
        iVar11 = (int)(uVar3 * iVar23) / iVar22;
      }
      iVar20 = 0;
      if (iVar22 != 0) {
        iVar20 = (int)(uVar1 * iVar23) / iVar22;
      }
      local_10 = iVar11 + iVar17 + (iVar8 - iVar5) * iVar27;
      local_c = iVar20 + iVar18 + (iVar10 - iVar7) * iVar27;
      if (iVar10 != iVar8) {
        local_18 = 0;
        if (uVar14 - uVar15 != 0) {
          local_18 = (int)((iVar12 - iVar16) * uVar4) / (int)(uVar14 - uVar15);
        }
        local_18 = local_18 + iVar12;
        FUN_002cdd50(param_1,param_2,iVar10,iVar8,&local_18,iVar30,&local_c,uVar28,&param_10,0,
                     uVar29);
        uVar28 = extraout_x18_01;
      }
      if (iVar6 != iVar8) {
        local_8 = 0;
        if (param_6[1] - param_4[1] != 0) {
          local_8 = (int)(((piVar25[1] | 0xffU) - local_28[1]) * 2 * param_10) /
                    (param_6[1] - param_4[1]);
        }
        FUN_002cdd50(param_1,param_2,iVar8,iVar6,&local_10,uVar28 & 0xffffffff,&local_c,
                     uVar28 & 0xffffffff,&local_8,local_30,uVar29);
        uVar28 = extraout_x18_02;
      }
      if (iVar6 == iVar9) {
        return;
      }
      local_14 = 0;
      if (param_6[1] - piVar25[1] != 0) {
        local_14 = (int)((*param_6 - *piVar25) * (~uVar13 & 0xff)) / (param_6[1] - piVar25[1]);
      }
      local_14 = local_14 + *param_4;
    }
    FUN_002cddcc(param_1,param_2,iVar6,iVar9,&local_10,uVar28 & 0xffffffff,&local_14,iVar30,&local_4
                 ,0,uVar29);
  }
  else {
    if ((int)uVar14 < piVar26[1]) {
      iVar17 = uVar14 - uVar15;
      local_18 = 0;
      if (iVar17 != 0) {
        local_18 = (int)((iVar12 - iVar16) * uVar4) / iVar17;
      }
      local_14 = 0;
      if (iVar17 != 0) {
        local_14 = (int)((iVar12 - iVar16) * uVar2) / iVar17;
      }
      local_18 = local_18 + iVar12;
      local_14 = local_14 + iVar11;
      if (iVar6 != iVar10) {
        iVar11 = 0;
        if (iVar22 != 0) {
          iVar11 = (int)(uVar1 * iVar23) / iVar22;
        }
        local_10 = iVar11 + iVar18 + (iVar6 - iVar7) * iVar27;
        FUN_002cddcc(param_1,param_2,iVar6,iVar10,&local_10,uVar28,&local_14,iVar30,&local_4,0,
                     uVar29);
        uVar28 = extraout_x18_03;
      }
      if (iVar9 != iVar10) {
        FUN_002cddcc(param_1,param_2,iVar10,iVar9,&local_18,iVar30,&local_14,iVar30,&local_4,0,
                     uVar29);
        uVar28 = extraout_x18_04;
      }
      if (iVar9 == iVar8) {
        return;
      }
      iVar6 = 0;
      if (param_6[1] - param_4[1] != 0) {
        iVar6 = (int)((*param_6 - *param_4) * uVar3) / (param_6[1] - param_4[1]);
      }
      local_c = iVar6 + *local_28 + (iVar9 - iVar5) * (int)uVar28;
      iVar10 = iVar9;
    }
    else {
      iVar20 = 0;
      if (iVar22 != 0) {
        iVar20 = (int)(uVar1 * iVar23) / iVar22;
      }
      iVar21 = 0;
      if (iVar22 != 0) {
        iVar21 = (int)(uVar3 * iVar23) / iVar22;
      }
      local_10 = iVar20 + iVar18 + (iVar6 - iVar7) * iVar27;
      local_c = iVar21 + iVar17 + (iVar9 - iVar5) * iVar27;
      if (iVar6 != iVar9) {
        local_14 = 0;
        if (uVar14 - uVar15 != 0) {
          local_14 = (int)((iVar12 - iVar16) * uVar2) / (int)(uVar14 - uVar15);
        }
        local_14 = local_14 + iVar11;
        FUN_002cddcc(param_1,param_2,iVar6,iVar9,&local_10,uVar28,&local_14,iVar30,&local_4,0,uVar29
                    );
        uVar28 = extraout_x18_05;
      }
      if (iVar9 != iVar10) {
        local_8 = 0;
        if (param_6[1] - param_4[1] != 0) {
          local_8 = (int)(((piVar26[1] | 0xffU) - local_28[1]) * 2 * param_10) /
                    (param_6[1] - param_4[1]);
        }
        FUN_002cddcc(param_1,param_2,iVar9,iVar10,&local_10,uVar28 & 0xffffffff,&local_c,
                     uVar28 & 0xffffffff,&local_8,local_30,uVar29);
        uVar28 = extraout_x18_06;
      }
      if (iVar10 == iVar8) {
        return;
      }
      local_18 = 0;
      if (param_6[1] - piVar25[1] != 0) {
        local_18 = (int)((*param_6 - *piVar25) * uVar4) / (param_6[1] - piVar25[1]);
      }
      local_18 = local_18 + *param_6;
    }
    FUN_002cdd50(param_1,param_2,iVar10,iVar8,&local_18,iVar30,&local_c,uVar28 & 0xffffffff,
                 &param_10,0,uVar29);
  }
  return;
}

