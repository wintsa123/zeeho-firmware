// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x11 处的操作。
// rea decompile_all
// name: FUN_00118414
// address: 0x118414
// body: available
// range: 0x118414-0x118497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00118414(long param_1,char param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  
  if (*(char *)(param_1 + 0x11) == param_2) {
    return;
  }
  *(char *)(param_1 + 0x11) = param_2;
  FUN_0011dd10();
  lVar3 = *(long *)(param_1 + 0x20);
  lVar1 = *(long *)(lVar3 + 0x10);
  plVar2 = (long *)FUN_00118a34(param_1 + 0x20);
  for (plVar4 = (long *)(lVar3 + lVar1); plVar2 != plVar4; plVar4 = plVar4 + 1) {
    lVar1 = *plVar4;
    if (*(char *)(lVar1 + 0x22) != '\0') {
      FUN_00117900(lVar1);
      FUN_0011d4bc(lVar1);
    }
  }
  return;
}

