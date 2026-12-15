// 功能：功能未能确认；检查 param_4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00166f48
// address: 0x166f48
// body: available
// range: 0x166f48-0x1672f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00166f48(long param_1,long param_2,long param_3,uint param_4,long param_5)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  uint local_c;
  
  local_c = param_4 & 1;
  if ((param_4 & 1) == 0) {
    iVar2 = (int)param_4 >> 1;
    lVar5 = (long)(int)param_4 * 8;
    plVar10 = (long *)(param_1 + lVar5);
    lVar15 = (long)iVar2 * 8;
    lVar9 = param_2 + lVar15;
    lVar6 = param_3 + lVar15;
    if (iVar2 < 0x10) {
      FUN_00166e5c();
    }
    else {
      FUN_00166f48(plVar10,lVar9,lVar6,iVar2);
    }
    lVar14 = (long)(int)(iVar2 - 1U);
    lVar7 = lVar14;
    do {
      if ((int)lVar7 < 0) goto LAB_00167060;
      uVar11 = *(ulong *)(lVar9 + lVar7 * 8);
      lVar7 = lVar7 + -1;
      uVar13 = *(ulong *)(param_2 + lVar7 * 8 + 8);
    } while (uVar11 == uVar13);
    if (uVar11 < uVar13) {
      FUN_0016adb4(param_1,param_2,lVar9,iVar2);
      local_c = 1;
    }
    else {
LAB_00167060:
      FUN_0016adb4(param_1,lVar9,param_2,iVar2);
    }
    do {
      if ((int)lVar14 < 0) goto LAB_00167078;
      uVar11 = *(ulong *)(lVar6 + lVar14 * 8);
      lVar14 = lVar14 + -1;
      uVar13 = *(ulong *)(param_3 + lVar14 * 8 + 8);
    } while (uVar11 == uVar13);
    if (uVar11 < uVar13) {
      FUN_0016adb4(param_1 + lVar15,param_3,lVar6,iVar2);
    }
    else {
LAB_00167078:
      FUN_0016adb4(param_1 + lVar15,lVar6,param_3,iVar2);
      local_c = local_c ^ 1;
    }
    lVar9 = param_1 + lVar15;
    if (iVar2 < 0x10) {
      FUN_00166e5c(param_5,param_1,lVar9,iVar2);
    }
    else {
      FUN_00166f48(param_5,param_1,lVar9,iVar2,param_5 + lVar5);
    }
    for (lVar6 = 0; (int)lVar6 < iVar2; lVar6 = lVar6 + 1) {
      *(long *)(lVar9 + lVar6 * 8) = plVar10[lVar6];
    }
    lVar6 = ((long)iVar2 + (long)(int)param_4) * 8;
    plVar12 = (long *)(param_1 + lVar6);
    lVar7 = FUN_0016ad50(plVar10,plVar10,plVar12,iVar2);
    if (local_c == 0) {
      lVar14 = FUN_0016ad50(lVar9,lVar9,param_5,param_4);
    }
    else {
      lVar14 = FUN_0016adb4(lVar9);
      lVar14 = -lVar14;
    }
    if (iVar2 < 0x10) {
      FUN_00166e5c(param_5,param_2,param_3,iVar2);
    }
    else {
      FUN_00166f48(param_5,param_2,param_3,iVar2,param_5 + lVar5);
    }
    lVar8 = FUN_0016ad50(lVar9,lVar9,param_5,param_4);
    lVar8 = lVar7 + lVar14 + lVar8;
    if ((lVar8 != 0) &&
       (uVar11 = *(ulong *)(param_1 + lVar6), uVar13 = lVar8 + uVar11,
       *(ulong *)(param_1 + lVar6) = uVar13, uVar13 < uVar11)) {
      plVar1 = plVar12 + (ulong)(iVar2 - 1U) + 1;
      do {
        plVar12 = plVar12 + 1;
        if (plVar12 == plVar1) break;
        lVar6 = *plVar12;
        *plVar12 = lVar6 + 1;
      } while (lVar6 + 1 == 0);
    }
    for (lVar6 = 0; (int)lVar6 < iVar2; lVar6 = lVar6 + 1) {
      *(undefined8 *)(param_1 + lVar6 * 8) = *(undefined8 *)(param_5 + lVar6 * 8);
    }
    lVar9 = FUN_0016ad50(lVar9,lVar9,param_5 + lVar15,iVar2);
    if ((lVar9 != 0) &&
       (uVar11 = *(ulong *)(param_1 + lVar5), uVar13 = uVar11 + 1,
       *(ulong *)(param_1 + lVar5) = uVar13, uVar13 < uVar11)) {
      plVar12 = plVar10 + (ulong)(param_4 - 1) + 1;
      do {
        plVar10 = plVar10 + 1;
        if (plVar12 == plVar10) {
          return;
        }
        lVar9 = *plVar10;
        *plVar10 = lVar9 + 1;
      } while (lVar9 + 1 == 0);
    }
  }
  else {
    uVar3 = param_4 - 1;
    if ((int)uVar3 < 0x10) {
      FUN_00166e5c();
    }
    else {
      FUN_00166f48();
    }
    uVar13 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3;
    uVar4 = FUN_0016aeb8(param_1 + uVar13,param_2,(ulong)uVar3,*(undefined8 *)(param_3 + uVar13));
    *(undefined8 *)(param_1 + (long)(int)(uVar3 * 2) * 8) = uVar4;
    uVar4 = FUN_0016aeb8(param_1 + uVar13,param_3,param_4,*(undefined8 *)(param_2 + uVar13));
    *(undefined8 *)(param_1 + (long)(int)(param_4 + uVar3) * 8) = uVar4;
  }
  return;
}

