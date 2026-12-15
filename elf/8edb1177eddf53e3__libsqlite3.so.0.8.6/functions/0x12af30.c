// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x2b 处的操作。
// rea decompile_all
// name: FUN_0012af30
// address: 0x12af30
// body: available
// range: 0x12ae98-0x12af5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012af30(long param_1)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  double dVar4;
  
  lVar2 = FUN_00121798();
  if (*(char *)(lVar2 + 0x2b) == '\0') {
    plVar1 = (long *)FUN_0012ae88();
    *(undefined1 *)((long)plVar1 + 0x29) = 0;
    dVar4 = (double)((int)(*plVar1 + 43200000) + (int)((*plVar1 + 43200000) / 86400000) * -86400000)
            / 1000.0;
    iVar3 = (int)dVar4;
    *(int *)(param_1 + 0x14) = iVar3 / 0xe10;
    *(int *)(param_1 + 0x18) = (iVar3 % 0xe10) / 0x3c;
    *(undefined1 *)(param_1 + 0x2b) = 1;
    *(double *)(param_1 + 0x20) = (double)((iVar3 % 0xe10) % 0x3c) + (dVar4 - (double)iVar3);
    return;
  }
  return;
}

