// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0016c2d0
// address: 0x16c2d0
// body: available
// range: 0x16c2d0-0x16c547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016c2d0(uint *param_1,long *param_2,long param_3)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  
  uVar1 = *param_1;
  if (uVar1 == 1) {
    return;
  }
  plVar3 = param_2;
  for (uVar4 = 1; uVar4 < uVar1; uVar4 = uVar4 + 1) {
    uVar9 = (ulong)uVar4;
    plVar12 = plVar3;
    uVar5 = uVar4;
    if (param_2[uVar9 * 3] < *plVar3) {
      do {
        plVar10 = param_2 + uVar9 * 3;
        lVar8 = plVar3[1];
        plVar2 = plVar3 + -3;
        lVar11 = *plVar10;
        lVar13 = plVar10[1];
        *plVar10 = *plVar3;
        plVar10[1] = lVar8;
        lVar8 = plVar10[2];
        plVar10[2] = plVar3[2];
        *plVar3 = lVar11;
        plVar3[1] = lVar13;
        plVar3[2] = lVar8;
        uVar7 = uVar5 - 1;
        if (uVar5 - 1 != 0) goto LAB_0016c338;
        do {
          uVar4 = uVar4 + 1;
          plVar2 = plVar12 + 3;
          if (uVar1 <= uVar4) {
            lVar11 = *param_2;
            uVar9 = 0;
            uVar4 = 1;
            goto LAB_0016c3ac;
          }
          plVar12 = plVar2;
          uVar7 = uVar4;
LAB_0016c338:
          uVar9 = (ulong)uVar7;
          plVar3 = plVar2;
          uVar5 = uVar7;
        } while (*plVar2 <= param_2[uVar9 * 3]);
      } while( true );
    }
    plVar3 = plVar3 + 3;
  }
  lVar11 = *param_2;
  uVar9 = 0;
  uVar4 = 1;
  do {
    if (uVar1 <= uVar4) {
      uVar4 = 1;
      plVar3 = param_2;
      for (uVar5 = 1; plVar12 = plVar3 + 3, uVar5 < uVar1; uVar5 = uVar5 + 1) {
        if (*plVar12 != 0) {
          plVar2 = param_2 + (ulong)uVar4 * 3;
          uVar4 = uVar4 + 1;
          lVar11 = plVar3[4];
          *plVar2 = *plVar12;
          plVar2[1] = lVar11;
          plVar2[2] = plVar3[5];
        }
        plVar3 = plVar12;
      }
      *param_1 = uVar4;
      return;
    }
    if (param_3 < param_2[(ulong)uVar4 * 3] - lVar11) {
LAB_0016c4c0:
      lVar8 = 0;
      plVar3 = param_2 + uVar9 * 3;
      for (uVar6 = uVar9; (uint)uVar6 < uVar4; uVar6 = (ulong)((uint)uVar6 + 1)) {
        lVar13 = *plVar3;
        *plVar3 = 0;
        lVar8 = lVar8 + lVar13;
        plVar3 = plVar3 + 3;
      }
      lVar13 = 0;
      if (uVar6 != 0) {
        lVar13 = lVar8 / (long)uVar6;
      }
      param_2[uVar9 * 3] = lVar13;
      if (uVar4 < uVar1 - 1) {
        uVar9 = (ulong)(uVar4 + 1);
        lVar11 = param_2[uVar9 * 3];
      }
    }
    else if (uVar4 == uVar1 - 1) {
      uVar4 = uVar1;
      goto LAB_0016c4c0;
    }
    uVar4 = uVar4 + 1;
  } while( true );
LAB_0016c3ac:
  if (uVar1 <= uVar4) {
    uVar4 = 1;
    plVar3 = param_2;
    for (uVar5 = 1; plVar12 = plVar3 + 3, uVar5 < uVar1; uVar5 = uVar5 + 1) {
      if (*plVar12 != 0) {
        plVar2 = param_2 + (ulong)uVar4 * 3;
        uVar4 = uVar4 + 1;
        lVar11 = plVar3[4];
        *plVar2 = *plVar12;
        plVar2[1] = lVar11;
        plVar2[2] = plVar3[5];
      }
      plVar3 = plVar12;
    }
    *param_1 = uVar4;
    return;
  }
  if (param_3 < param_2[(ulong)uVar4 * 3] - lVar11) {
LAB_0016c3f8:
    lVar8 = 0;
    plVar3 = param_2 + uVar9 * 3;
    for (uVar6 = uVar9; (uint)uVar6 < uVar4; uVar6 = (ulong)((uint)uVar6 + 1)) {
      lVar13 = *plVar3;
      *plVar3 = 0;
      lVar8 = lVar8 + lVar13;
      plVar3 = plVar3 + 3;
    }
    lVar13 = 0;
    if (uVar6 != 0) {
      lVar13 = lVar8 / (long)uVar6;
    }
    param_2[uVar9 * 3] = lVar13;
    if (uVar4 < uVar1 - 1) {
      uVar9 = (ulong)(uVar4 + 1);
      lVar11 = param_2[uVar9 * 3];
    }
  }
  else if (uVar4 == uVar1 - 1) {
    uVar4 = uVar1;
    goto LAB_0016c3f8;
  }
  uVar4 = uVar4 + 1;
  goto LAB_0016c3ac;
}

