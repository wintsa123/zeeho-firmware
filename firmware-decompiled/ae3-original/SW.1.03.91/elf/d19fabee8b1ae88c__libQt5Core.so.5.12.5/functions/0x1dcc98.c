// 功能：功能未能确认；可见调用方 QEasingCurve::addCubicBezierSegment。
// rea decompile_all
// name: FUN_001dcc98
// address: 0x1dcc98
// body: available
// range: 0x1dcc98-0x1dcd73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dcc98(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  long lVar3;
  int iVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  iVar4 = *(int *)(*param_1 + 4);
  uVar9 = *(uint *)(*param_1 + 8);
  cVar5 = FUN_0019a450();
  lVar6 = *param_1;
  uVar1 = iVar4 + 1;
  uVar9 = uVar9 & 0x7fffffff;
  if ((cVar5 == '\0') && (uVar1 <= uVar9)) {
    puVar2 = (undefined8 *)(lVar6 + *(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 4) * 0x10);
    if (puVar2 != (undefined8 *)0x0) {
      uVar10 = param_2[1];
      *puVar2 = *param_2;
      puVar2[1] = uVar10;
    }
  }
  else {
    uVar11 = *param_2;
    uVar10 = param_2[1];
    if (uVar9 > uVar1 || uVar1 == uVar9) {
      uVar8 = *(uint *)(lVar6 + 8) & 0x7fffffff;
    }
    else {
      uVar8 = *(int *)(lVar6 + 4) + 1;
    }
    FUN_001dcab8(param_1,*(int *)(lVar6 + 4),uVar8,(ulong)(uVar9 <= uVar1 && uVar1 != uVar9) << 3);
    lVar7 = *param_1;
    lVar6 = *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 4) * 0x10;
    lVar3 = lVar7 + lVar6;
    if (lVar3 != 0) {
      *(undefined8 *)(lVar7 + lVar6) = uVar11;
      *(undefined8 *)(lVar3 + 8) = uVar10;
    }
  }
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}

