// 功能：功能未能确认；可见调用方 QString::section。
// rea decompile_all
// name: FUN_00206658
// address: 0x206658
// body: available
// range: 0x206658-0x206727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00206658(long *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  
  iVar1 = *(int *)(*param_1 + 4);
  uVar8 = *(uint *)(*param_1 + 8);
  cVar3 = FUN_0019a450();
  uVar6 = iVar1 + 1;
  uVar8 = uVar8 & 0x7fffffff;
  if (cVar3 == '\0') {
    if (uVar6 <= uVar8) goto LAB_00206694;
    lVar7 = 8;
  }
  else {
    lVar7 = (ulong)(uVar8 < uVar6) << 3;
  }
  iVar1 = *(int *)(*param_1 + 4);
  if (uVar8 < uVar6) {
    uVar6 = iVar1 + 1;
  }
  else {
    uVar6 = *(uint *)(*param_1 + 8) & 0x7fffffff;
  }
  FUN_0020641c(param_1,iVar1,uVar6,lVar7);
LAB_00206694:
  lVar4 = *param_1;
  iVar1 = *(int *)(lVar4 + 4);
  lVar5 = *(long *)(lVar4 + 0x10) + (long)iVar1 * 0x18;
  lVar7 = lVar4 + lVar5;
  if (lVar7 != 0) {
    *(undefined4 *)(lVar4 + lVar5) = *param_2;
    *(undefined8 *)(lVar7 + 8) = *(undefined8 *)(param_2 + 2);
    uVar2 = param_2[5];
    *(undefined4 *)(lVar7 + 0x10) = param_2[4];
    *(undefined4 *)(lVar7 + 0x14) = uVar2;
  }
  *(int *)(lVar4 + 4) = iVar1 + 1;
  return;
}

