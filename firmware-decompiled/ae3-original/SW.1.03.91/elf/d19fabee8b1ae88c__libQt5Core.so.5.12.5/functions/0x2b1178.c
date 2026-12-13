// 功能：功能未能确认；函数体调用了 FUN_001f3d14、FUN_002afb84。
// rea decompile_all
// name: FUN_002b1178
// address: 0x2b1178
// body: available
// range: 0x2b1178-0x2b122b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b1178(undefined8 param_1,long *param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  
  FUN_001f3d14(param_3,*(undefined4 *)(*param_3 + 4));
  lVar6 = *param_3;
  if (*(int *)(lVar6 + 4) != 0) {
    puVar3 = (undefined4 *)FUN_002afb84(lVar6);
    lVar5 = *(long *)(lVar6 + 0x10);
    while ((undefined4 *)(lVar6 + lVar5) != puVar3) {
      puVar3 = puVar3 + -1;
      *puVar3 = 0xffffffff;
    }
  }
  iVar1 = *(int *)(*param_2 + 4);
  for (iVar7 = 0; iVar7 < iVar1; iVar7 = iVar7 + 1) {
    piVar4 = (int *)FUN_001f3238(param_2,iVar7);
    iVar2 = *piVar4;
    FUN_0019a7a4(param_3);
    *(int *)(*param_3 + *(long *)(*param_3 + 0x10) + (long)iVar2 * 4) = iVar7;
  }
  return;
}

