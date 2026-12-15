// 功能：功能未能确认；可见对 QV4::Value::toNumberImpl、ABS 的调用。
// rea decompile_all
// name: FUN_00223f84
// address: 0x223f84
// body: available
// range: 0x223f68-0x223f73 inclusive
// range: 0x223f84-0x223fef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00223f84(void)

{
  double dVar1;
  
  dVar1 = (double)QV4::Value::toNumberImpl();
  if (dVar1 != 0.0) {
    if (ABS(dVar1) <= 1.79769313486232e+308) {
      if (dVar1 < 0.0) {
        dVar1 = (double)(long)dVar1;
      }
      else {
        dVar1 = (double)(long)dVar1;
      }
    }
    if (0.0 < dVar1) {
      if (dVar1 <= 9007199254740991.0) {
        return (long)dVar1;
      }
      return 0x1fffffffffffff;
    }
  }
  return 0;
}

