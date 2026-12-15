// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001673d0
// address: 0x1673d0
// body: available
// range: 0x1673d0-0x1676b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001673d0(long param_1,long param_2,uint param_3,long param_4)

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
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  
  if ((param_3 & 1) == 0) {
    iVar2 = (int)param_3 >> 1;
    lVar14 = (long)(int)param_3 * 8;
    plVar10 = (long *)(param_1 + lVar14);
    lVar15 = (long)iVar2 * 8;
    lVar6 = param_2 + lVar15;
    if (iVar2 < 0x10) {
      FUN_001672f4();
    }
    else {
      FUN_001673d0(plVar10,lVar6,iVar2);
    }
    lVar5 = (long)(int)(iVar2 - 1U);
    do {
      if ((int)lVar5 < 0) goto LAB_001674c0;
      uVar13 = *(ulong *)(lVar6 + lVar5 * 8);
      lVar5 = lVar5 + -1;
      uVar12 = *(ulong *)(param_2 + lVar5 * 8 + 8);
    } while (uVar13 == uVar12);
    if (uVar13 < uVar12) {
      lVar5 = param_2;
    }
    else {
LAB_001674c0:
      lVar5 = lVar6;
      lVar6 = param_2;
    }
    FUN_0016adb4(param_1,lVar5,lVar6,iVar2);
    if (iVar2 < 0x10) {
      FUN_001672f4(param_4,param_1,iVar2);
    }
    else {
      FUN_001673d0(param_4,param_1,iVar2,param_4 + lVar14);
    }
    lVar5 = param_1 + lVar15;
    for (lVar6 = 0; (int)lVar6 < iVar2; lVar6 = lVar6 + 1) {
      *(long *)(lVar5 + lVar6 * 8) = plVar10[lVar6];
    }
    lVar6 = ((long)(int)param_3 + (long)iVar2) * 8;
    plVar11 = (long *)(param_1 + lVar6);
    lVar7 = FUN_0016ad50(plVar10,plVar10,plVar11,iVar2);
    lVar8 = FUN_0016adb4(lVar5,lVar5,param_4,param_3);
    if (iVar2 < 0x10) {
      FUN_001672f4(param_4,param_2,iVar2);
    }
    else {
      FUN_001673d0(param_4,param_2,iVar2,param_4 + lVar14);
    }
    lVar9 = FUN_0016ad50(lVar5,lVar5,param_4,param_3);
    lVar9 = (lVar7 - lVar8) + lVar9;
    if ((lVar9 != 0) &&
       (uVar13 = *(ulong *)(param_1 + lVar6), uVar12 = lVar9 + uVar13,
       *(ulong *)(param_1 + lVar6) = uVar12, uVar12 < uVar13)) {
      plVar1 = plVar11 + (ulong)(iVar2 - 1U) + 1;
      do {
        plVar11 = plVar11 + 1;
        if (plVar11 == plVar1) break;
        lVar6 = *plVar11;
        *plVar11 = lVar6 + 1;
      } while (lVar6 + 1 == 0);
    }
    for (lVar6 = 0; (int)lVar6 < iVar2; lVar6 = lVar6 + 1) {
      *(undefined8 *)(param_1 + lVar6 * 8) = *(undefined8 *)(param_4 + lVar6 * 8);
    }
    lVar6 = FUN_0016ad50(lVar5,lVar5,param_4 + lVar15,iVar2);
    if ((lVar6 != 0) &&
       (uVar13 = *(ulong *)(param_1 + lVar14), uVar12 = uVar13 + 1,
       *(ulong *)(param_1 + lVar14) = uVar12, uVar12 < uVar13)) {
      plVar11 = plVar10 + (ulong)(param_3 - 1) + 1;
      do {
        plVar10 = plVar10 + 1;
        if (plVar11 == plVar10) {
          return;
        }
        lVar6 = *plVar10;
        *plVar10 = lVar6 + 1;
      } while (lVar6 + 1 == 0);
    }
  }
  else {
    uVar3 = param_3 - 1;
    uVar12 = (ulong)uVar3;
    if ((int)uVar3 < 0x10) {
      FUN_001672f4();
    }
    else {
      FUN_001673d0(param_1,param_2,uVar12);
    }
    uVar13 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | uVar12 << 3;
    uVar4 = FUN_0016aeb8(param_1 + uVar13,param_2,uVar12,*(undefined8 *)(param_2 + uVar13));
    *(undefined8 *)(param_1 + (long)(int)(uVar3 * 2) * 8) = uVar4;
    uVar4 = FUN_0016aeb8(param_1 + uVar13,param_2,param_3,*(undefined8 *)(param_2 + uVar13));
    *(undefined8 *)(param_1 + (long)(int)(param_3 + uVar3) * 8) = uVar4;
  }
  return;
}

