// 功能：功能未能确认；可见对 aligned_alloc、std::bad_alloc::bad_alloc 的调用。
// rea decompile_all
// name: asio::aligned_new
// address: 0x205190
// body: available
// range: 0x205190-0x205243 inclusive
// range: 0x205258-0x205263 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::aligned_new(unsigned long, unsigned long) */

long asio::aligned_new(ulong param_1,ulong param_2)

{
  ulong uVar1;
  bad_alloc abStack_10 [8];
  long local_8;
  
  if (param_1 < 0x10) {
    param_1 = 0x10;
  }
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = param_2 / param_1;
  }
  if (param_2 != uVar1 * param_1) {
    uVar1 = 0;
    if (param_1 != 0) {
      uVar1 = param_2 / param_1;
    }
    param_2 = param_1 + uVar1 * param_1;
  }
  local_8 = aligned_alloc(param_1,param_2);
  if (local_8 == 0) {
    std::bad_alloc::bad_alloc(abStack_10);
                    /* try { // try from 00205238 to 0020523b has its CatchHandler @ 00205244 */
    detail::throw_exception<std::bad_alloc>(abStack_10);
  }
  return local_8;
}

