// 功能：功能未能确认；函数体调用了 FUN_002cfd78、FUN_002cfea0。
// rea decompile_all
// name: FUN_002d0db4
// address: 0x2d0db4
// body: available
// range: 0x2d0db4-0x2d133b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d0db4(undefined8 param_1,undefined4 param_2,int param_3,int *param_4,int *param_5,
                 int *param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  undefined4 uVar19;
  int iVar20;
  int iVar21;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar7 = param_5[1];
  iVar8 = param_6[1];
  iVar5 = *param_4;
  iVar6 = param_4[1];
  iVar2 = iVar7 >> 8;
  if (param_3 < iVar7 >> 8) {
    iVar2 = param_3;
  }
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  iVar3 = iVar8 >> 8;
  if (param_3 < iVar8 >> 8) {
    iVar3 = param_3;
  }
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  iVar4 = iVar6 >> 8;
  if (param_3 < iVar6 >> 8) {
    iVar4 = param_3;
  }
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  iVar12 = (iVar3 * 0x100 + 0xff) - iVar8;
  iVar9 = *param_5;
  iVar1 = iVar4 * 0x100 + 0xff;
  local_10 = 0;
  local_c = 0;
  iVar13 = (iVar2 * 0x100 + 0xff) - iVar7;
  iVar17 = iVar7 - iVar6;
  iVar14 = iVar9 - iVar5;
  iVar15 = iVar1 - iVar6;
  if (iVar17 == 0) {
    iVar21 = 0;
  }
  else {
    iVar21 = 0;
    if (iVar17 != 0) {
      iVar21 = (iVar14 * 0x100) / iVar17;
    }
    local_10 = 0;
    if (iVar17 != 0) {
      local_10 = (iVar15 * iVar14) / iVar17;
    }
    local_10 = local_10 + iVar5;
  }
  iVar10 = *param_6;
  iVar6 = iVar8 - iVar6;
  iVar16 = iVar10 - iVar5;
  if (iVar6 == 0) {
    iVar20 = 0;
  }
  else {
    iVar20 = 0;
    if (iVar6 != 0) {
      iVar20 = (iVar16 * 0x100) / iVar6;
    }
    local_c = 0;
    if (iVar6 != 0) {
      local_c = (iVar15 * iVar16) / iVar6;
    }
    local_c = local_c + iVar5;
  }
  iVar5 = iVar17 * iVar16 - iVar6 * iVar14;
  if (iVar5 == 0) {
    uVar19 = 0;
  }
  else {
    uVar11 = (iVar7 - iVar8) * param_7;
    uVar19 = 0;
    if ((long)iVar5 != 0) {
      uVar19 = (undefined4)
               ((long)(-(ulong)(uVar11 >> 0x1f) & 0xffffff0000000000 | (ulong)uVar11 << 8) /
               (long)iVar5);
    }
  }
  local_14 = param_7;
  if (iVar3 < iVar4) {
    if (iVar2 < iVar4) {
      if (iVar3 < iVar2) {
        iVar5 = 0;
        if (iVar17 != 0) {
          iVar5 = (param_7 << 8) / iVar17;
        }
        local_4 = 0;
        if (iVar17 != 0) {
          local_4 = (param_7 * iVar15) / iVar17;
        }
        FUN_002cfd78(param_1,param_2,iVar2,iVar4,&local_10,iVar21,&local_c,iVar20,&local_4,iVar5,
                     uVar19);
        iVar5 = *param_5 - *param_6;
        iVar6 = param_5[1] - param_6[1];
        local_10 = 0;
        if (iVar6 != 0) {
          local_10 = (iVar5 * iVar13) / iVar6;
        }
        iVar7 = 0;
        if (iVar6 != 0) {
          iVar7 = (iVar5 * 0x100) / iVar6;
        }
        local_10 = local_10 + *param_5;
        FUN_002cfd78(param_1,param_2,iVar3,iVar2,&local_10,iVar7,&local_c,iVar20,&local_14,0,uVar19)
        ;
        return;
      }
      iVar5 = 0;
      if (iVar6 != 0) {
        iVar5 = (param_7 << 8) / iVar6;
      }
      local_4 = 0;
      if (iVar6 != 0) {
        local_4 = (param_7 * iVar15) / iVar6;
      }
      FUN_002cfea0(param_1,param_2,iVar3,iVar4,&local_10,iVar21,&local_c,iVar20,&local_4,iVar5,
                   uVar19);
      if (iVar3 == iVar2) {
        return;
      }
      iVar5 = param_5[1] - param_6[1];
      iVar6 = *param_5 - *param_6;
      local_c = 0;
      if (iVar5 != 0) {
        local_c = (iVar6 * iVar12) / iVar5;
      }
      iVar7 = 0;
      if (iVar5 != 0) {
        iVar7 = (iVar6 * 0x100) / iVar5;
      }
      local_c = local_c + *param_6;
      FUN_002cfea0(param_1,param_2,iVar2,iVar3,&local_10,iVar21,&local_c,iVar7,&local_14,0,uVar19);
      return;
    }
    iVar7 = iVar7 - iVar8;
    iVar12 = 0;
    if (iVar7 != 0) {
      iVar12 = ((iVar9 - iVar10) * 0x100) / iVar7;
    }
    local_8 = 0;
    if (iVar7 != 0) {
      local_8 = ((iVar1 - iVar8) * (iVar9 - iVar10)) / iVar7;
    }
    local_8 = local_8 + iVar10;
    local_4 = local_8;
    FUN_002cfd78(param_1,param_2,iVar3,iVar4,&local_8,iVar12,&local_c,iVar20,&local_14,0,uVar19);
    if (iVar4 == iVar2) {
      return;
    }
    piVar18 = &local_4;
    iVar3 = iVar4;
LAB_002d1118:
    FUN_002cde48(param_1,param_2,iVar3,iVar2,piVar18,iVar12,&local_10,iVar21,&local_14,0,uVar19);
  }
  else {
    if (iVar2 < iVar4) {
      iVar8 = iVar7 - iVar8;
      iVar12 = 0;
      if (iVar8 != 0) {
        iVar12 = ((iVar9 - iVar10) * 0x100) / iVar8;
      }
      local_8 = 0;
      if (iVar8 != 0) {
        local_8 = ((iVar1 - iVar7) * (iVar9 - iVar10)) / iVar8;
      }
      local_8 = local_8 + iVar9;
      local_4 = local_8;
      FUN_002cfea0(param_1,param_2,iVar2,iVar4,&local_10,iVar21,&local_8,iVar12,&local_14,0,uVar19);
      if (iVar4 == iVar3) {
        return;
      }
      piVar18 = &local_4;
      iVar2 = iVar4;
    }
    else {
      if (iVar3 < iVar2) {
        piVar18 = &local_c;
        if (iVar4 != iVar3) {
          iVar5 = 0;
          if (iVar6 != 0) {
            iVar5 = (param_7 << 8) / iVar6;
          }
          local_4 = 0;
          if (iVar6 != 0) {
            local_4 = (param_7 * iVar15) / iVar6;
          }
          FUN_002cde48(param_1,param_2,iVar4,iVar3,piVar18,iVar20,&local_10,iVar21,&local_4,iVar5,
                       uVar19);
        }
        iVar5 = param_5[1] - param_6[1];
        iVar6 = *param_5 - *param_6;
        local_c = 0;
        if (iVar5 != 0) {
          local_c = (iVar6 * iVar12) / iVar5;
        }
        iVar12 = 0;
        if (iVar5 != 0) {
          iVar12 = (iVar6 * 0x100) / iVar5;
        }
        local_c = local_c + *param_6;
        goto LAB_002d1118;
      }
      if (iVar4 != iVar2) {
        iVar5 = 0;
        if (iVar17 != 0) {
          iVar5 = (param_7 << 8) / iVar17;
        }
        local_4 = 0;
        if (iVar17 != 0) {
          local_4 = (param_7 * iVar15) / iVar17;
        }
        FUN_002cdef8(param_1,param_2,iVar4,iVar2,&local_c,iVar20,&local_10,iVar21,&local_4,iVar5,
                     uVar19);
      }
      if (iVar3 == iVar2) {
        return;
      }
      iVar5 = *param_5 - *param_6;
      iVar6 = param_5[1] - param_6[1];
      local_10 = 0;
      if (iVar6 != 0) {
        local_10 = (iVar5 * iVar13) / iVar6;
      }
      iVar12 = 0;
      if (iVar6 != 0) {
        iVar12 = (iVar5 * 0x100) / iVar6;
      }
      local_10 = local_10 + *param_5;
      piVar18 = &local_10;
    }
    FUN_002cdef8(param_1,param_2,iVar2,iVar3,&local_c,iVar20,piVar18,iVar12,&local_14,0,uVar19);
  }
  return;
}

