// 功能：功能未能确认；可见对 AudioOGG_sync_reset、AudioOGG_get_next_page 的调用。
// rea decompile_all
// name: AudioOGG_get_prev_page
// address: 0x1050c0
// body: available
// range: 0x1050c0-0x105113 inclusive
// range: 0x105118-0x1051ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long AudioOGG_get_prev_page(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = param_1[2];
  lVar2 = lVar3;
  do {
    lVar2 = lVar2 + -0x400;
    if (lVar2 < 0) {
      lVar2 = 0;
    }
    (*(code *)param_1[0x55])(*param_1,lVar2,0);
    param_1[2] = lVar2;
    AudioOGG_sync_reset(param_1[4]);
    lVar4 = -1;
    while ((long)param_1[2] < lVar3) {
      lVar1 = AudioOGG_get_next_page(param_1,param_2,lVar3 - param_1[2]);
      if (lVar1 == -0x80) {
        return -0x80;
      }
      if (lVar1 < 0) break;
      lVar4 = lVar1;
    }
    if (lVar4 != -1) {
      (*(code *)param_1[0x55])(*param_1,lVar4,0);
      param_1[2] = lVar4;
      AudioOGG_sync_reset(param_1[4]);
      lVar2 = AudioOGG_get_next_page(param_1,param_2,0x400);
      if ((long)param_1[3] < (long)param_1[2]) {
        param_1[2] = param_1[3];
      }
      if (lVar2 < 0) {
        lVar4 = -0x81;
      }
      return lVar4;
    }
  } while( true );
}

