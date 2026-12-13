// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00163054
// address: 0x163054
// body: available
// range: 0x163054-0x1633ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00163054(long param_1,long param_2,long param_3,long param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  int iVar10;
  int iVar11;
  long *plVar12;
  int iVar13;
  long lVar14;
  long *plVar15;
  ulong uVar16;
  ulong uVar17;
  int local_40 [6];
  long *local_28 [5];
  
  iVar10 = *(int *)(param_3 + 4);
  uVar3 = *(uint *)(param_3 + 8);
  iVar2 = *(int *)(param_4 + 4);
  uVar4 = *(uint *)(param_4 + 8);
  iVar11 = iVar10 + 1;
  iVar13 = iVar11 - iVar2;
  FUN_00167e24(param_2,iVar11);
  if (iVar13 < 1) {
    if (param_3 != param_2) {
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_3 + 4);
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_3 + 8);
      for (lVar5 = 0; (int)lVar5 < iVar10; lVar5 = lVar5 + 1) {
        *(undefined8 *)(*(long *)(param_2 + 0x10) + lVar5 * 8) =
             *(undefined8 *)(*(long *)(param_3 + 0x10) + lVar5 * 8);
      }
    }
    if (param_1 == 0) {
      return;
    }
    *(undefined8 *)(param_1 + 4) = 0;
    return;
  }
  if (param_1 != 0) {
    FUN_00167e24(param_1,iVar13);
  }
  plVar8 = *(long **)(param_3 + 0x10);
  uVar4 = uVar4 ^ uVar3;
  plVar9 = *(long **)(param_4 + 0x10);
  plVar12 = *(long **)(param_2 + 0x10);
  if (iVar2 == 1) {
    if (param_1 == 0) {
      lVar5 = FUN_00166454(plVar8,iVar10);
    }
    else {
      lVar14 = *(long *)(param_1 + 0x10);
      lVar5 = FUN_00166bfc(lVar14,plVar8,iVar10,*plVar9);
      *(uint *)(param_1 + 4) = iVar13 - (uint)(*(long *)(lVar14 + (long)iVar13 * 8 + -8) == 0);
      *(uint *)(param_1 + 8) = uVar4;
    }
    *plVar12 = lVar5;
    *(uint *)(param_2 + 4) = (uint)(lVar5 != 0);
    *(uint *)(param_2 + 8) = uVar3;
    return;
  }
  uVar16 = (ulong)iVar2;
  if (param_1 == 0) {
    plVar15 = plVar12 + uVar16;
  }
  else {
    plVar15 = *(long **)(param_1 + 0x10);
    if (plVar8 == plVar15) {
      local_40[0] = iVar10;
      plVar8 = (long *)FUN_00167c90(iVar10,*(uint *)(param_1 + 0xc) & 1);
      for (lVar5 = 0; (int)lVar5 < iVar10; lVar5 = lVar5 + 1) {
        plVar8[lVar5] = plVar15[lVar5];
      }
      iVar13 = 1;
      local_28[0] = plVar8;
      goto LAB_00163200;
    }
  }
  iVar13 = 0;
LAB_00163200:
  lVar5 = LZCOUNT(plVar9[uVar16 - 1]);
  if ((int)lVar5 == 0) {
    if ((plVar9 == plVar12) || (param_1 != 0 && plVar15 == plVar9)) {
      local_40[iVar13] = iVar2;
      if (param_4 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(uint *)(param_4 + 0xc) & 1;
      }
      plVar6 = (long *)FUN_00167c90(iVar2,uVar7);
      iVar11 = iVar13 + 1;
      local_28[iVar13] = plVar6;
      for (lVar14 = 0; iVar13 = iVar11, (int)lVar14 < iVar2; lVar14 = lVar14 + 1) {
        plVar6[lVar14] = plVar9[lVar14];
      }
    }
    else {
      plVar6 = plVar9;
    }
    if (plVar8 != plVar12) {
      for (lVar14 = 0; (int)lVar14 < iVar10; lVar14 = lVar14 + 1) {
        plVar12[lVar14] = plVar8[lVar14];
      }
    }
  }
  else {
    local_40[iVar13] = iVar2;
    if (param_4 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(uint *)(param_4 + 0xc) & 1;
    }
    plVar6 = (long *)FUN_00167c90(iVar2,uVar7);
    iVar1 = iVar13 + 1;
    local_28[iVar13] = plVar6;
    FUN_0016b080(plVar6,plVar9,iVar2,lVar5);
    lVar14 = FUN_0016b080(plVar12,plVar8,iVar10,lVar5);
    iVar13 = iVar1;
    if (lVar14 != 0) {
      plVar12[iVar10] = lVar14;
      iVar10 = iVar11;
    }
  }
  lVar14 = FUN_0016662c(plVar15,0,plVar12,iVar10,plVar6,iVar2);
  if (param_1 != 0) {
    iVar10 = iVar10 - iVar2;
    if (lVar14 != 0) {
      plVar15[iVar10] = lVar14;
      iVar10 = iVar10 + 1;
    }
    *(int *)(param_1 + 4) = iVar10;
    *(uint *)(param_1 + 8) = uVar4;
  }
  do {
    uVar17 = uVar16;
    iVar11 = (int)uVar17;
    if (iVar11 < 1) break;
    uVar16 = uVar17 - 1;
  } while (plVar12[uVar17 - 1] == 0);
  if ((int)lVar5 != 0 && iVar11 != 0) {
    FUN_0016b0ec(plVar12,plVar12,uVar17 & 0xffffffff,lVar5);
    iVar11 = iVar11 - (uint)(plVar12[(long)iVar11 + -1] == 0);
  }
  *(int *)(param_2 + 4) = iVar11;
  *(uint *)(param_2 + 8) = uVar3;
  for (lVar5 = (long)(iVar13 + -1); lVar5 != -1; lVar5 = lVar5 + -1) {
    FUN_00167d80(local_28[lVar5],local_40[lVar5]);
  }
  return;
}

