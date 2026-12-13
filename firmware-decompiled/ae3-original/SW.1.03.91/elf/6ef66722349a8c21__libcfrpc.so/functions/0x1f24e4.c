// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: asio::error::detail::netdb_category::message[abi:cxx11]
// address: 0x1f24e4
// body: available
// range: 0x1f24e4-0x1f261b inclusive
// range: 0x1f2680-0x1f268f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::error::detail::netdb_category::message[abi:cxx11](int) const */

void asio::error::detail::netdb_category::message_abi_cxx11_(int param_1)

{
  int in_w1;
  string *in_x8;
  allocator aaStack_28 [8];
  allocator aaStack_20 [8];
  allocator aaStack_18 [8];
  allocator aaStack_10 [8];
  allocator aaStack_8 [8];
  
  if (in_w1 == 1) {
    std::allocator<char>::allocator();
                    /* try { // try from 001f2528 to 001f252b has its CatchHandler @ 001f261c */
    std::__cxx11::string::string(in_x8,"Host not found (authoritative)",aaStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  }
  else if (in_w1 == 2) {
    std::allocator<char>::allocator();
                    /* try { // try from 001f2564 to 001f2567 has its CatchHandler @ 001f2630 */
    std::__cxx11::string::string
              (in_x8,"Host not found (non-authoritative), try again later",aaStack_20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
  }
  else if (in_w1 == 4) {
    std::allocator<char>::allocator();
                    /* try { // try from 001f25a0 to 001f25a3 has its CatchHandler @ 001f2644 */
    std::__cxx11::string::string
              (in_x8,"The query is valid, but it does not have associated data",aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  }
  else if (in_w1 == 3) {
    std::allocator<char>::allocator();
                    /* try { // try from 001f25dc to 001f25df has its CatchHandler @ 001f2658 */
    std::__cxx11::string::string
              (in_x8,"A non-recoverable error occurred during database lookup",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  }
  else {
    std::allocator<char>::allocator();
                    /* try { // try from 001f260c to 001f260f has its CatchHandler @ 001f266c */
    std::__cxx11::string::string(in_x8,"asio.netdb error",aaStack_8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  }
  return;
}

