// 功能：功能未能确认；可见对 QDateTime::QDateTime 的调用。
// rea decompile_all
// name: FUN_00219f48
// address: 0x219f48
// body: available
// range: 0x219f48-0x21a033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00219f48(long *param_1,undefined8 *param_2)

{
  long lVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  
  iVar2 = *(int *)(*param_1 + 4);
  uVar7 = *(uint *)(*param_1 + 8);
  cVar3 = FUN_0019a450();
  uVar5 = iVar2 + 1;
  uVar7 = uVar7 & 0x7fffffff;
  if (cVar3 == '\0') {
    if (uVar5 <= uVar7) goto LAB_00219f84;
    lVar6 = 8;
  }
  else {
    lVar6 = (ulong)(uVar7 < uVar5) << 3;
  }
  iVar2 = *(int *)(*param_1 + 4);
  if (uVar7 < uVar5) {
    uVar5 = iVar2 + 1;
  }
  else {
    uVar5 = *(uint *)(*param_1 + 8) & 0x7fffffff;
  }
  FUN_00219c74(param_1,iVar2,uVar5,lVar6);
LAB_00219f84:
  lVar4 = *param_1;
  lVar6 = *(long *)(lVar4 + 0x10) + (long)*(int *)(lVar4 + 4) * 0x20;
  lVar1 = lVar4 + lVar6;
  if (lVar1 != 0) {
    *(undefined8 *)(lVar4 + lVar6) = *param_2;
    *param_2 = &QArrayData::shared_null;
    QDateTime::QDateTime((QDateTime *)(lVar1 + 8),(QDateTime *)(param_2 + 1));
    *(undefined4 *)(lVar1 + 0x10) = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)(lVar1 + 0x14) = *(undefined4 *)((long)param_2 + 0x14);
    *(undefined4 *)(lVar1 + 0x18) = *(undefined4 *)(param_2 + 3);
  }
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}

