// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: asio::error::detail::addrinfo_category::message[abi:cxx11]
// address: 0x1f2730
// body: available
// range: 0x1f2730-0x1f27ef inclusive
// range: 0x1f282c-0x1f283b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::error::detail::addrinfo_category::message[abi:cxx11](int) const */

void asio::error::detail::addrinfo_category::message_abi_cxx11_(int param_1)

{
  int in_w1;
  string *in_x8;
  allocator aaStack_18 [8];
  allocator aaStack_10 [8];
  allocator aaStack_8 [8];
  
  if (in_w1 == -8) {
    std::allocator<char>::allocator();
                    /* try { // try from 001f2774 to 001f2777 has its CatchHandler @ 001f27f0 */
    std::__cxx11::string::string(in_x8,"Service not found",aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  }
  else if (in_w1 == -7) {
    std::allocator<char>::allocator();
                    /* try { // try from 001f27b0 to 001f27b3 has its CatchHandler @ 001f2804 */
    std::__cxx11::string::string(in_x8,"Socket type not supported",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  }
  else {
    std::allocator<char>::allocator();
                    /* try { // try from 001f27e0 to 001f27e3 has its CatchHandler @ 001f2818 */
    std::__cxx11::string::string(in_x8,"asio.addrinfo error",aaStack_8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  }
  return;
}

