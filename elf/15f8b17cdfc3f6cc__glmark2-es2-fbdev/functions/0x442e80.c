// 功能：功能未能确认；可见对 std::__cxx11::stringbuf::str、std::__cxx11::string::rfind 的调用。
// rea decompile_all
// name: FUN_00442e80
// address: 0x442e80
// body: available
// range: 0x442e80-0x442f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00442e80(long param_1)

{
  long lVar1;
  string *psVar2;
  char acStack_20 [32];
  
  std::__cxx11::stringbuf::str();
  lVar1 = std::__cxx11::string::rfind(acStack_20,0x449a2e);
  if (lVar1 == -1) {
    psVar2 = (string *)0x0;
  }
  else {
    std::__cxx11::string::find(acStack_20,0x44b09d);
    std::__cxx11::string::find(acStack_20,0x44b0a1);
    psVar2 = (string *)std::__cxx11::string::find(acStack_20,0x444d04);
    if (psVar2 != (string *)0xffffffffffffffff) {
      psVar2 = psVar2 + 1;
    }
  }
                    /* try { // try from 00442f2c to 00442f53 has its CatchHandler @ 00442f70 */
  std::__cxx11::string::insert((ulong)acStack_20,psVar2);
  std::ios::clear(param_1 + 0x80,0);
  std::__cxx11::stringbuf::str((string *)(param_1 + 0x18));
  std::__cxx11::string::_M_dispose();
  return;
}

