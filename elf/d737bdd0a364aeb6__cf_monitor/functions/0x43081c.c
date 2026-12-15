// 功能：功能未能确认；可见对 fwrite、std::atomic::operator_cast_to_bool 的调用。
// rea decompile_all
// name: FUN_0043081c
// address: 0x43081c
// body: available
// range: 0x43081c-0x4308bf inclusive
// range: 0x4308d4-0x4308df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 47c57bcdf36697ad05a572b9c87eb16a52f1653c90d7e13e12c3fc9dd885fc1b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043081c(int *param_1)

{
  bool bVar1;
  char cVar2;
  vector avStack_18 [24];
  
  if (*param_1 < 0) {
    fwrite("SocketServer socket not init\n",1,0x1d,stderr);
  }
  else {
    while (bVar1 = std::atomic::operator_cast_to_bool((atomic *)(param_1 + 0x1e)), bVar1) {
      FUN_004308e0(avStack_18,param_1);
      cVar2 = FUN_00430eb8(param_1 + 0x2a);
      if (cVar2 != '\0') {
                    /* try { // try from 004308b0 to 004308b3 has its CatchHandler @ 004308c0 */
        std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::
        operator()((function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> *
                   )(param_1 + 0x2a),avStack_18);
      }
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)avStack_18);
    }
  }
  return;
}

