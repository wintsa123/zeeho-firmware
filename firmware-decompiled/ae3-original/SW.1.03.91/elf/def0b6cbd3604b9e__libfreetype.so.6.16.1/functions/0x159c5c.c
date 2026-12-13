// 功能：功能未能确认；可见对 FT_MulFix 的调用。
// rea decompile_all
// name: FUN_00159c5c
// address: 0x159c5c
// body: available
// range: 0x159c5c-0x159e8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00159c5c(long param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  
  if (*param_2 == 0) {
    param_2 = param_3;
LAB_00159dfc:
    bVar4 = false;
  }
  else {
    if (*param_3 == 0) goto LAB_00159dfc;
    if ((int)param_3[4] < (int)param_2[4]) {
      return;
    }
    bVar4 = true;
  }
  uVar10 = 0;
  do {
    uVar12 = uVar10 & 0xffffffff;
    uVar5 = (uint)uVar10;
    if (*(uint *)(param_1 + 0x20) <= uVar5) goto LAB_00159cdc;
    lVar9 = uVar10 * 0x20;
    uVar10 = uVar10 + 1;
    uVar8 = *(uint *)(param_1 + lVar9 + 0x38);
  } while ((int)uVar8 < (int)param_2[4]);
  if (uVar8 == param_2[4]) {
    return;
  }
  if ((bVar4) && ((int)uVar8 <= (int)param_3[4])) {
    return;
  }
  if ((*(uint *)(param_1 + uVar10 * 0x20 + 8) >> 3 & 1) != 0) {
    return;
  }
LAB_00159cdc:
  lVar9 = *(long *)(param_1 + 8);
  if ((*(char *)(lVar9 + 0x18) != '\0') && ((*param_2 >> 4 & 1) == 0)) {
    if (bVar4) {
      iVar6 = FUN_00159644(lVar9,(int)(param_2[4] + param_3[4]) / 2);
      iVar7 = FT_MulFix((long)((int)(param_3[4] - param_2[4]) / 2),(long)*(int *)(param_1 + 0x1c));
      param_2[5] = iVar6 - iVar7;
      param_3[5] = iVar6 + iVar7;
    }
    else {
      uVar8 = FUN_00159644(lVar9,param_2[4]);
      param_2[5] = uVar8;
    }
  }
  if ((uVar5 != 0) && ((int)param_2[5] < *(int *)(param_1 + (ulong)(uVar5 - 1) * 0x20 + 0x3c))) {
    return;
  }
  uVar8 = *(uint *)(param_1 + 0x20);
  if (uVar5 < uVar8) {
    iVar6 = *(int *)(param_1 + uVar12 * 0x20 + 0x3c);
    if (bVar4) {
      if (iVar6 < (int)param_3[5]) {
        return;
      }
LAB_00159d80:
      uVar11 = uVar8 + 1;
      goto LAB_00159d84;
    }
    if (iVar6 < (int)param_2[5]) {
      return;
    }
  }
  else if (bVar4) goto LAB_00159d80;
  uVar11 = uVar8;
LAB_00159d84:
  if (uVar11 < 0xc0) {
    iVar6 = uVar8 - uVar5;
    iVar7 = uVar11 - iVar6;
    uVar11 = uVar8;
    while( true ) {
      uVar11 = uVar11 - 1;
      uVar1 = iVar7 + iVar6;
      iVar6 = iVar6 + -1;
      if (iVar6 == -1) break;
      lVar9 = param_1 + (ulong)uVar11 * 0x20 + 0x20;
      lVar2 = param_1 + (ulong)uVar1 * 0x20 + 0x20;
      uVar3 = *(undefined8 *)(lVar9 + 0x10);
      *(undefined8 *)(lVar2 + 8) = *(undefined8 *)(lVar9 + 8);
      *(undefined8 *)(lVar2 + 0x10) = uVar3;
      uVar3 = *(undefined8 *)(lVar9 + 0x20);
      *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(lVar9 + 0x18);
      *(undefined8 *)(lVar2 + 0x20) = uVar3;
    }
    lVar9 = param_1 + uVar12 * 0x20 + 0x20;
    uVar3 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(lVar9 + 8) = *(undefined8 *)param_2;
    *(undefined8 *)(lVar9 + 0x10) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(lVar9 + 0x18) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(lVar9 + 0x20) = uVar3;
    *(uint *)(param_1 + 0x20) = uVar8 + 1;
    if (bVar4) {
      uVar3 = *(undefined8 *)(param_3 + 2);
      lVar9 = param_1 + ((ulong)(uVar5 + 1) + 1) * 0x20;
      *(undefined8 *)(lVar9 + 8) = *(undefined8 *)param_3;
      *(undefined8 *)(lVar9 + 0x10) = uVar3;
      uVar3 = *(undefined8 *)(param_3 + 6);
      *(undefined8 *)(lVar9 + 0x18) = *(undefined8 *)(param_3 + 4);
      *(undefined8 *)(lVar9 + 0x20) = uVar3;
      *(uint *)(param_1 + 0x20) = uVar8 + 2;
    }
  }
  return;
}

