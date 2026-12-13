// 功能：功能未能确认；可见对 QQuickItemViewTransitioner::resetTargetLists 的调用。
// rea decompile_all
// name: FUN_001cb09c
// address: 0x1cb09c
// body: available
// range: 0x1cb09c-0x1cb1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1cb170 to 0x187ce0 <EXTERNAL>::QQuickItemViewTransitioner::resetTargetLists (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cb09c(long param_1,undefined1 *param_2,undefined1 *param_3,char param_4)

{
  char cVar1;
  long lVar2;
  
  if (*(long *)(param_2 + 0x30) != 0) {
    FUN_001c7e28(*(long *)(param_2 + 0x30),*(undefined8 *)(param_1 + 0x218),
                 *(undefined4 *)(param_2 + 8),*param_2);
  }
  if (*(long *)(param_3 + 0x30) != 0) {
    FUN_001c7e28(*(long *)(param_3 + 0x30),*(undefined8 *)(param_1 + 0x218),
                 *(undefined4 *)(param_3 + 8),*param_3);
  }
  lVar2 = *(long *)(param_2 + 0x30);
  if (lVar2 != 0) {
    if (((param_4 == '\0') && (*(long *)(lVar2 + 0x40) != 0)) &&
       (cVar1 = FUN_001c7e44(lVar2,*(undefined8 *)(param_1 + 0x218),param_2 + 0x10), cVar1 != '\0'))
    {
      FUN_001c7f48(*(undefined8 *)(param_2 + 0x30),*(undefined8 *)(param_1 + 0x218),
                   *(undefined4 *)(param_2 + 4));
    }
    else {
      FUN_001cafbc(param_1,*(undefined8 *)(param_2 + 0x30),*(undefined8 *)(param_2 + 0x38),
                   *(undefined4 *)(param_2 + 4));
    }
  }
  lVar2 = *(long *)(param_3 + 0x30);
  if (lVar2 != 0) {
    if (((param_4 == '\0') && (*(long *)(lVar2 + 0x40) != 0)) &&
       (cVar1 = FUN_001c7e44(lVar2,*(undefined8 *)(param_1 + 0x218),param_3 + 0x10), cVar1 != '\0'))
    {
      FUN_001c7f48(*(undefined8 *)(param_3 + 0x30),*(undefined8 *)(param_1 + 0x218),
                   *(undefined4 *)(param_3 + 4));
    }
    else {
      FUN_001cafbc(param_1,*(undefined8 *)(param_3 + 0x30),*(undefined8 *)(param_3 + 0x38),
                   *(undefined4 *)(param_3 + 4));
    }
  }
  if (*(long *)(param_1 + 0x218) == 0) {
    return;
  }
  FUN_001cb05c(param_1,*(int *)(*(long *)(*(long *)(param_1 + 0x218) + 8) + 0x14) != 0);
  QQuickItemViewTransitioner::resetTargetLists();
  return;
}

