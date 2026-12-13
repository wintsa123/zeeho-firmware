// 功能：功能未能确认；函数体调用了 FUN_00236018、FUN_002368bc。
// rea decompile_all
// name: FUN_0023693c
// address: 0x23693c
// body: available
// range: 0x23693c-0x2369b3 inclusive
// range: 0x2369d8-0x2369e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023693c(long param_1,char param_2)

{
  undefined1 auStack_c0 [152];
  allocator *local_28;
  long local_20;
  long local_18;
  allocator aaStack_10 [8];
  long local_8;
  
  local_8 = param_1;
  local_28 = std::addressof<std::allocator<void>>(aaStack_10);
  local_20 = local_8;
  local_18 = local_8;
                    /* try { // try from 00236980 to 00236983 has its CatchHandler @ 002369c4 */
  FUN_00236018(auStack_c0,local_8 + 8);
                    /* try { // try from 00236988 to 0023699f has its CatchHandler @ 002369b4 */
  FUN_002368bc(&local_28);
  if (param_2 != '\0') {
    FUN_00235b60(auStack_c0);
  }
  FUN_002356cc(auStack_c0);
  FUN_00236430(&local_28);
  return;
}

