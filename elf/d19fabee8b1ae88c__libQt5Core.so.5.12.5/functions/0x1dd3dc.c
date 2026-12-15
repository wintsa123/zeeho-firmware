// 功能：功能未能确认；可见调用方 QEasingCurve::addTCBSegment。
// rea decompile_all
// name: FUN_001dd3dc
// address: 0x1dd3dc
// body: available
// range: 0x1dd3dc-0x1dd4a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dd3dc(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  char cVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  
  iVar2 = *(int *)(*param_1 + 4);
  uVar7 = *(uint *)(*param_1 + 8);
  cVar4 = FUN_0019a450();
  uVar6 = iVar2 + 1;
  uVar7 = uVar7 & 0x7fffffff;
  if (cVar4 == '\0') {
    if (uVar6 <= uVar7) goto LAB_001dd418;
    lVar5 = 8;
  }
  else {
    lVar5 = (ulong)(uVar7 < uVar6) << 3;
  }
  iVar2 = *(int *)(*param_1 + 4);
  if (uVar7 < uVar6) {
    uVar6 = iVar2 + 1;
  }
  else {
    uVar6 = *(uint *)(*param_1 + 8) & 0x7fffffff;
  }
  FUN_001dd234(param_1,iVar2,uVar6,lVar5);
LAB_001dd418:
  lVar5 = *param_1;
  iVar2 = *(int *)(lVar5 + 4);
  puVar1 = (undefined8 *)(lVar5 + *(long *)(lVar5 + 0x10) + (long)iVar2 * 0x28);
  if (puVar1 != (undefined8 *)0x0) {
    uVar3 = param_2[1];
    *puVar1 = *param_2;
    puVar1[1] = uVar3;
    uVar3 = param_2[3];
    puVar1[2] = param_2[2];
    puVar1[3] = uVar3;
    puVar1[4] = param_2[4];
  }
  *(int *)(lVar5 + 4) = iVar2 + 1;
  return;
}

