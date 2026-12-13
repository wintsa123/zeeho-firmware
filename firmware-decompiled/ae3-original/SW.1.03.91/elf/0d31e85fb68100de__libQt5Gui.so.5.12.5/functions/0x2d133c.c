// 功能：功能未能确认；函数体调用了 FUN_002cfc08、FUN_002cfc84。
// rea decompile_all
// name: FUN_002d133c
// address: 0x2d133c
// body: available
// range: 0x2d133c-0x2d187b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d133c(undefined8 param_1,undefined4 param_2,undefined8 param_3,int *param_4,int *param_5
                 ,int *param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  undefined4 extraout_w18;
  undefined4 extraout_w18_00;
  undefined4 extraout_w18_01;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  uint local_20;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  uVar7 = param_5[1];
  uVar8 = param_6[1];
  iVar5 = *param_4;
  uVar6 = param_4[1];
  iVar2 = (int)uVar6 >> 8;
  iVar9 = *param_5;
  local_20 = ~uVar8 & 0xff;
  local_10 = 0;
  iVar3 = (int)uVar7 >> 8;
  local_c = 0;
  iVar4 = (int)uVar8 >> 8;
  iVar12 = uVar7 - uVar6;
  iVar13 = iVar9 - iVar5;
  uVar1 = ~uVar6 & 0xff;
  if (uVar7 == uVar6) {
    iVar19 = 0;
  }
  else {
    iVar19 = 0;
    if (iVar12 != 0) {
      iVar19 = (iVar13 * 0x100) / iVar12;
    }
    local_10 = 0;
    if (iVar12 != 0) {
      local_10 = (int)(uVar1 * iVar13) / iVar12;
    }
    local_10 = local_10 + iVar5;
  }
  iVar10 = *param_6;
  iVar15 = uVar8 - uVar6;
  iVar14 = iVar10 - iVar5;
  if (iVar15 == 0) {
    iVar18 = 0;
  }
  else {
    iVar18 = 0;
    if (iVar15 != 0) {
      iVar18 = (iVar14 * 0x100) / iVar15;
    }
    local_c = 0;
    if (iVar15 != 0) {
      local_c = (int)(uVar1 * iVar14) / iVar15;
    }
    local_c = local_c + iVar5;
  }
  iVar5 = iVar14 * iVar12 - iVar13 * iVar15;
  if (iVar5 == 0) {
    uVar17 = 0;
  }
  else {
    uVar11 = (uVar7 - uVar8) * param_7;
    uVar17 = 0;
    if ((long)iVar5 != 0) {
      uVar17 = (undefined4)
               ((long)(-(ulong)(uVar11 >> 0x1f) & 0xffffff0000000000 | (ulong)uVar11 << 8) /
               (long)iVar5);
    }
  }
  local_14 = param_7;
  if (iVar4 < iVar2) {
    if (iVar3 < iVar2) {
      if (iVar4 < iVar3) {
        iVar5 = 0;
        if (iVar12 != 0) {
          iVar5 = (param_7 << 8) / iVar12;
        }
        local_4 = 0;
        if (iVar12 != 0) {
          local_4 = (int)(uVar1 * param_7) / iVar12;
        }
        FUN_002cfc08(param_1,param_2,iVar3,iVar2,&local_10,iVar19,&local_c,iVar18,&local_4,iVar5,
                     uVar17);
        iVar2 = *param_5 - *param_6;
        iVar5 = param_5[1] - param_6[1];
        local_10 = 0;
        if (iVar5 != 0) {
          local_10 = (int)(iVar2 * (~uVar7 & 0xff)) / iVar5;
        }
        iVar9 = 0;
        if (iVar5 != 0) {
          iVar9 = (iVar2 * 0x100) / iVar5;
        }
        local_10 = local_10 + *param_5;
        FUN_002cfc08(param_1,param_2,iVar4,iVar3,&local_10,iVar9,&local_c);
        return;
      }
      iVar5 = 0;
      if (iVar15 != 0) {
        iVar5 = (param_7 << 8) / iVar15;
      }
      local_4 = 0;
      if (iVar15 != 0) {
        local_4 = (int)(uVar1 * param_7) / iVar15;
      }
      FUN_002cfc84(param_1,param_2,iVar4,iVar2,&local_10,iVar19,&local_c,iVar18,&local_4,iVar5,
                   uVar17);
      if (iVar3 == iVar4) {
        return;
      }
      iVar2 = param_5[1] - param_6[1];
      iVar5 = *param_5 - *param_6;
      local_c = 0;
      if (iVar2 != 0) {
        local_c = (int)(iVar5 * local_20) / iVar2;
      }
      iVar9 = 0;
      if (iVar2 != 0) {
        iVar9 = (iVar5 * 0x100) / iVar2;
      }
      local_c = local_c + *param_6;
      FUN_002cfc84(param_1,param_2,iVar3,iVar4,&local_10,iVar19,&local_c,iVar9,&local_14,0,
                   extraout_w18);
      return;
    }
    iVar5 = uVar7 - uVar8;
    iVar12 = 0;
    if (iVar5 != 0) {
      iVar12 = ((iVar9 - iVar10) * 0x100) / iVar5;
    }
    local_8 = 0;
    if (iVar5 != 0) {
      local_8 = (int)(((uVar6 | 0xff) - uVar8) * (iVar9 - iVar10)) / iVar5;
    }
    local_8 = local_8 + iVar10;
    local_4 = local_8;
    FUN_002cfc08(param_1,param_2,iVar4,iVar2,&local_8,iVar12,&local_c,iVar18,&local_14,0,uVar17);
    if (iVar3 == iVar2) {
      return;
    }
    piVar16 = &local_4;
    iVar4 = iVar2;
    uVar17 = extraout_w18_00;
LAB_002d1658:
    FUN_002cdd50(param_1,param_2,iVar4,iVar3,piVar16,iVar12,&local_10,iVar19,&local_14,0,uVar17);
  }
  else {
    if (iVar3 < iVar2) {
      iVar12 = uVar7 - uVar8;
      iVar5 = 0;
      if (iVar12 != 0) {
        iVar5 = ((iVar9 - iVar10) * 0x100) / iVar12;
      }
      local_8 = 0;
      if (iVar12 != 0) {
        local_8 = (int)(((uVar6 | 0xff) - uVar7) * (iVar9 - iVar10)) / iVar12;
      }
      local_8 = local_8 + iVar9;
      local_4 = local_8;
      FUN_002cfc84(param_1,param_2,iVar3,iVar2,&local_10,iVar19,&local_8,iVar5,&local_14,0,uVar17);
      if (iVar4 == iVar2) {
        return;
      }
      piVar16 = &local_4;
      iVar3 = iVar2;
    }
    else {
      if (iVar4 < iVar3) {
        piVar16 = &local_c;
        if (iVar4 != iVar2) {
          iVar5 = 0;
          if (iVar15 != 0) {
            iVar5 = (param_7 << 8) / iVar15;
          }
          local_4 = 0;
          if (iVar15 != 0) {
            local_4 = (int)(param_7 * uVar1) / iVar15;
          }
          FUN_002cdd50(param_1,param_2,iVar2,iVar4,piVar16,iVar18,&local_10,iVar19,&local_4,iVar5,
                       uVar17);
          uVar17 = extraout_w18_01;
        }
        iVar2 = param_5[1] - param_6[1];
        iVar5 = *param_5 - *param_6;
        local_c = 0;
        if (iVar2 != 0) {
          local_c = (int)(iVar5 * local_20) / iVar2;
        }
        iVar12 = 0;
        if (iVar2 != 0) {
          iVar12 = (iVar5 * 0x100) / iVar2;
        }
        local_c = local_c + *param_6;
        goto LAB_002d1658;
      }
      if (iVar3 != iVar2) {
        iVar5 = 0;
        if (iVar12 != 0) {
          iVar5 = (param_7 << 8) / iVar12;
        }
        local_4 = 0;
        if (iVar12 != 0) {
          local_4 = (int)(param_7 * uVar1) / iVar12;
        }
        FUN_002cddcc(param_1,param_2,iVar2,iVar3,&local_c,iVar18,&local_10,iVar19,&local_4,iVar5,
                     uVar17);
      }
      if (iVar3 == iVar4) {
        return;
      }
      local_10 = 0;
      if (param_5[1] - param_6[1] != 0) {
        local_10 = (int)((*param_5 - *param_6) * (~uVar7 & 0xff)) / (param_5[1] - param_6[1]);
      }
      local_10 = local_10 + *param_5;
      piVar16 = &local_10;
    }
    FUN_002cddcc(param_1,param_2,iVar3,iVar4,&local_c,iVar18,piVar16);
  }
  return;
}

