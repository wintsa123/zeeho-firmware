// 功能：功能未能确认；检查条件 param_1 == 0x65。
// rea decompile_all
// name: sqlite3_errstr
// address: 0x11fa4c
// body: available
// range: 0x11fa4c-0x11fa4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/49d16766a04e6928c7ebd738865ffdba7568e185549f6bcaaf410b4cf80dff3c/program-7f59e552-a29d-49f8-a235-fd9629bf59c0.gzf (SHA-256 02ad60a21a1e01e1d723140063b1702314ec9b5f05c0a55cf379312dd81d4776); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * sqlite3_errstr(uint param_1)

{
  char *pcVar1;
  
  if (param_1 == 0x65) {
    pcVar1 = "no more rows available";
  }
  else if (param_1 == 0x204) {
    pcVar1 = "abort due to ROLLBACK";
  }
  else if (param_1 == 100) {
    pcVar1 = "another row available";
  }
  else if ((0x1c < (param_1 & 0xff)) ||
          (pcVar1 = (&PTR_s_not_an_error_001c9098)[(int)(param_1 & 0xff)], pcVar1 == (char *)0x0)) {
    pcVar1 = "unknown error";
  }
  return pcVar1;
}

