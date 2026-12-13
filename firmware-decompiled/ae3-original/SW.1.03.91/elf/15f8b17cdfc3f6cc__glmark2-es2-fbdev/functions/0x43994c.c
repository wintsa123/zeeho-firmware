// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、glBindTexture 的调用。
// rea decompile_all
// name: FUN_0043994c
// address: 0x43994c
// body: available
// range: 0x43994c-0x439a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043994c(long param_1)

{
  undefined1 auStack_20 [32];
  
  FUN_004398c8(auStack_20,"terrain-grasslight-512");
                    /* try { // try from 00439980 to 00439983 has its CatchHandler @ 00439a7c */
  FUN_0042b014(auStack_20,param_1 + 0x15c,0x2703,0x2601,0);
  std::__cxx11::string::_M_dispose();
  FUN_004398c8(auStack_20,"terrain-backgrounddetailed6");
                    /* try { // try from 004399b0 to 004399b3 has its CatchHandler @ 00439a90 */
  FUN_0042b014(auStack_20,param_1 + 0x160,0x2703,0x2601,0);
  std::__cxx11::string::_M_dispose();
  FUN_004398c8(auStack_20,"terrain-grasslight-512-nm");
                    /* try { // try from 004399e0 to 004399e3 has its CatchHandler @ 00439a94 */
  FUN_0042b014(auStack_20,param_1 + 0x164,0x2703,0x2601,0);
  std::__cxx11::string::_M_dispose();
  glBindTexture(0xde1,*(undefined4 *)(param_1 + 0x15c));
  glTexParameteri(0xde1,0x2802,0x2901);
  glTexParameteri(0xde1,0x2803,0x2901);
  glBindTexture(0xde1,*(undefined4 *)(param_1 + 0x160));
  glTexParameteri(0xde1,0x2802,0x2901);
  glTexParameteri(0xde1,0x2803,0x2901);
  glBindTexture(0xde1,*(undefined4 *)(param_1 + 0x164));
  glTexParameteri(0xde1,0x2802,0x2901);
  glTexParameteri(0xde1,0x2803,0x2901);
  return;
}

