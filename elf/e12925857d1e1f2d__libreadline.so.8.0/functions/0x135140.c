// 功能：功能未能确认；可见对 free_history_entry 的调用。
// rea decompile_all
// name: stifle_history
// address: 0x135140
// body: available
// range: 0x135140-0x135217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void stifle_history(int param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  if (param_1 < 0) {
    param_1 = 0;
  }
  if (param_1 < history_length) {
    iVar2 = history_length - param_1;
    lVar4 = 0;
    do {
      lVar1 = lVar4 * 8;
      lVar4 = lVar4 + 1;
      free_history_entry(*(undefined8 *)(DAT_001541f0 + lVar1));
      lVar1 = DAT_001541f0;
    } while ((int)lVar4 < iVar2);
    lVar4 = DAT_001541f0 + (long)(history_length - param_1) * 8;
    history_base = iVar2;
    for (lVar3 = 0; (int)lVar3 < param_1; lVar3 = lVar3 + 1) {
      *(undefined8 *)(lVar1 + lVar3 * 8) = *(undefined8 *)(lVar4 + lVar3 * 8);
    }
    *(undefined8 *)(lVar1 + (long)param_1 * 8) = 0;
    history_length = param_1;
  }
  DAT_001541fc = 1;
  history_max_entries = param_1;
  max_input_history = param_1;
  return;
}

