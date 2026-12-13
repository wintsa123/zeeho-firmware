// 功能：功能未能确认；函数体调用了 FUN_002cde48、FUN_002cdef8。
// rea decompile_all
// name: FUN_002cff50
// address: 0x2cff50
// body: available
// range: 0x2cff50-0x2d06bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002cff50(undefined8 param_1,undefined4 param_2,int param_3,int *param_4,int *param_5,
                 int *param_6,int *param_7,int *param_8,int *param_9,int param_10)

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
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  int iVar25;
  undefined4 uVar26;
  int iVar27;
  int local_38;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  piVar22 = param_5;
  piVar23 = param_7;
  piVar24 = param_9;
  if (param_8[1] < param_5[1]) {
    param_10 = -param_10;
    piVar22 = param_8;
    piVar23 = param_6;
    param_8 = param_5;
    piVar24 = param_4;
    param_6 = param_7;
    param_4 = param_9;
  }
  iVar7 = *param_4;
  iVar9 = param_4[1];
  iVar1 = piVar22[1] >> 8;
  iVar2 = param_8[1] >> 8;
  if (param_3 < iVar1) {
    iVar1 = param_3;
  }
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  if (param_3 < iVar2) {
    iVar2 = param_3;
  }
  iVar3 = piVar23[1] >> 8;
  iVar11 = piVar24[1];
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  iVar8 = *param_6;
  iVar10 = param_6[1];
  iVar4 = iVar9 >> 8;
  if (param_3 < iVar9 >> 8) {
    iVar4 = param_3;
  }
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  if (param_3 < iVar3) {
    iVar3 = param_3;
  }
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  iVar5 = iVar10 >> 8;
  if (param_3 < iVar10 >> 8) {
    iVar5 = param_3;
  }
  iVar16 = (iVar1 * 0x100 + 0xff) - piVar22[1];
  if (iVar5 < 0) {
    iVar5 = 0;
  }
  iVar6 = iVar11 >> 8;
  if (param_3 < iVar11 >> 8) {
    iVar6 = param_3;
  }
  if (iVar6 < 0) {
    iVar6 = 0;
  }
  iVar17 = (iVar2 * 0x100 + 0xff) - param_8[1];
  iVar18 = (iVar4 * 0x100 + 0xff) - iVar9;
  iVar19 = (iVar5 * 0x100 + 0xff) - iVar10;
  iVar20 = iVar10 - iVar9;
  iVar21 = iVar8 - iVar7;
  if (iVar9 == iVar10) {
    iVar25 = 0;
    local_38 = 0;
  }
  else {
    local_38 = 0;
    if (iVar20 != 0) {
      local_38 = (param_10 << 9) / iVar20;
    }
    iVar25 = 0;
    if (iVar20 != 0) {
      iVar25 = (iVar21 * 0x100) / iVar20;
    }
  }
  iVar12 = *piVar24;
  if (iVar10 == iVar11) {
    iVar27 = 0;
  }
  else {
    iVar27 = 0;
    if (iVar10 - iVar11 != 0) {
      iVar27 = ((iVar8 - iVar12) * 0x100) / (iVar10 - iVar11);
    }
  }
  iVar14 = (iVar11 - iVar9) * iVar21 - (iVar12 - iVar7) * iVar20;
  if (iVar14 == 0) {
    uVar26 = 0;
  }
  else {
    uVar15 = (iVar11 - iVar10) * param_10;
    uVar26 = 0;
    if ((long)iVar14 != 0) {
      uVar26 = (undefined4)
               ((long)(-(ulong)(uVar15 >> 0x1f) & 0xfffffe0000000000 | (ulong)uVar15 << 9) /
               (long)iVar14);
    }
  }
  local_4 = -param_10;
  iVar14 = *piVar22;
  iVar13 = *param_8;
  if (iVar13 < iVar14) {
    if (iVar9 < iVar11) {
      iVar10 = iVar10 - iVar11;
      local_18 = 0;
      if (iVar10 != 0) {
        local_18 = ((iVar8 - iVar12) * iVar19) / iVar10;
      }
      local_14 = 0;
      if (iVar10 != 0) {
        local_14 = ((iVar8 - iVar12) * iVar18) / iVar10;
      }
      local_18 = local_18 + iVar8;
      local_14 = local_14 + iVar7;
      if (iVar5 != iVar4) {
        iVar7 = 0;
        if (iVar20 != 0) {
          iVar7 = (iVar16 * iVar21) / iVar20;
        }
        local_c = iVar7 + iVar14 + (iVar5 - iVar1) * iVar25;
        FUN_002cde48(param_1,param_2,iVar5,iVar4,&local_18,iVar27,&local_c,iVar25,&param_10,0,uVar26
                    );
      }
      if (iVar6 != iVar4) {
        FUN_002cde48(param_1,param_2,iVar4,iVar6,&local_18,iVar27,&local_14,iVar27,&param_10,0,
                     uVar26);
      }
      if (iVar6 == iVar3) {
        return;
      }
      iVar1 = 0;
      if (param_6[1] - param_4[1] != 0) {
        iVar1 = ((*param_6 - *param_4) * iVar17) / (param_6[1] - param_4[1]);
      }
      local_10 = iVar1 + *param_8 + (iVar6 - iVar2) * iVar25;
      iVar4 = iVar6;
    }
    else {
      iVar7 = 0;
      if (iVar20 != 0) {
        iVar7 = (iVar17 * iVar21) / iVar20;
      }
      iVar9 = 0;
      if (iVar20 != 0) {
        iVar9 = (iVar16 * iVar21) / iVar20;
      }
      local_10 = iVar7 + iVar13 + (iVar6 - iVar2) * iVar25;
      local_c = iVar9 + iVar14 + (iVar5 - iVar1) * iVar25;
      if (iVar6 != iVar5) {
        local_18 = 0;
        if (iVar10 - iVar11 != 0) {
          local_18 = ((iVar8 - iVar12) * iVar19) / (iVar10 - iVar11);
        }
        local_18 = local_18 + iVar8;
        FUN_002cde48(param_1,param_2,iVar5,iVar6,&local_18,iVar27,&local_c,iVar25,&param_10,0,uVar26
                    );
      }
      if (iVar6 != iVar4) {
        local_8 = 0;
        if (param_6[1] - param_4[1] != 0) {
          local_8 = (((iVar6 * 0x100 + 0xff) - param_8[1]) * 2 * param_10) /
                    (param_6[1] - param_4[1]);
        }
        FUN_002cde48(param_1,param_2,iVar6,iVar4,&local_10,iVar25,&local_c,iVar25,&local_8,local_38,
                     uVar26);
      }
      if (iVar3 == iVar4) {
        return;
      }
      local_14 = 0;
      if (param_6[1] - piVar24[1] != 0) {
        local_14 = ((*param_6 - *piVar24) * iVar18) / (param_6[1] - piVar24[1]);
      }
      local_14 = local_14 + *param_4;
    }
    FUN_002cdef8(param_1,param_2,iVar4,iVar3,&local_10,iVar25,&local_14,iVar27,&local_4,0,uVar26);
  }
  else {
    if (iVar10 < piVar23[1]) {
      iVar10 = iVar10 - iVar11;
      local_18 = 0;
      if (iVar10 != 0) {
        local_18 = ((iVar8 - iVar12) * iVar19) / iVar10;
      }
      local_14 = 0;
      if (iVar10 != 0) {
        local_14 = ((iVar8 - iVar12) * iVar18) / iVar10;
      }
      local_18 = local_18 + iVar8;
      local_14 = local_14 + iVar7;
      if (iVar5 != iVar4) {
        iVar7 = 0;
        if (iVar20 != 0) {
          iVar7 = (iVar16 * iVar21) / iVar20;
        }
        local_10 = iVar7 + iVar14 + (iVar4 - iVar1) * iVar25;
        FUN_002cdef8(param_1,param_2,iVar4,iVar5,&local_10,iVar25,&local_14,iVar27,&local_4,0,uVar26
                    );
      }
      if (iVar5 != iVar3) {
        FUN_002cdef8(param_1,param_2,iVar5,iVar3,&local_18,iVar27,&local_14,iVar27,&local_4,0,uVar26
                    );
      }
      if (iVar6 == iVar3) {
        return;
      }
      iVar1 = 0;
      if (param_6[1] - param_4[1] != 0) {
        iVar1 = ((*param_6 - *param_4) * iVar17) / (param_6[1] - param_4[1]);
      }
      local_c = iVar1 + *param_8 + (iVar3 - iVar2) * iVar25;
      iVar5 = iVar3;
    }
    else {
      iVar9 = 0;
      if (iVar20 != 0) {
        iVar9 = (iVar16 * iVar21) / iVar20;
      }
      iVar16 = 0;
      if (iVar20 != 0) {
        iVar16 = (iVar17 * iVar21) / iVar20;
      }
      local_10 = iVar9 + iVar14 + (iVar4 - iVar1) * iVar25;
      local_c = iVar16 + iVar13 + (iVar3 - iVar2) * iVar25;
      if (iVar3 != iVar4) {
        local_14 = 0;
        if (iVar10 - iVar11 != 0) {
          local_14 = ((iVar8 - iVar12) * iVar18) / (iVar10 - iVar11);
        }
        local_14 = local_14 + iVar7;
        FUN_002cdef8(param_1,param_2,iVar4,iVar3,&local_10,iVar25,&local_14,iVar27,&local_4,0,uVar26
                    );
      }
      if (iVar5 != iVar3) {
        local_8 = 0;
        if (param_6[1] - param_4[1] != 0) {
          local_8 = (((iVar3 * 0x100 + 0xff) - param_8[1]) * 2 * param_10) /
                    (param_6[1] - param_4[1]);
        }
        FUN_002cdef8(param_1,param_2,iVar3,iVar5,&local_10,iVar25,&local_c,iVar25,&local_8,local_38,
                     uVar26);
      }
      if (iVar6 == iVar5) {
        return;
      }
      local_18 = 0;
      if (param_6[1] - piVar24[1] != 0) {
        local_18 = ((*param_6 - *piVar24) * iVar19) / (param_6[1] - piVar24[1]);
      }
      local_18 = local_18 + *param_6;
    }
    FUN_002cde48(param_1,param_2,iVar5,iVar6,&local_18,iVar27,&local_c,iVar25,&param_10,0,uVar26);
  }
  return;
}

