// 功能：功能未能确认；可见对 std::__cxx11::string::reserve、std::__cxx11::string::push_back 的调用。
// rea decompile_all
// name: Json::Reader::normalizeEOL[abi:cxx11]
// address: 0x110fc4
// body: available
// range: 0x110fc4-0x11103f inclusive
// range: 0x111054-0x111067 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Reader::normalizeEOL[abi:cxx11](char const*, char const*) */

void __thiscall Json::Reader::normalizeEOL_abi_cxx11_(Reader *this,char *param_1,char *param_2)

{
  Reader *pRVar1;
  long *in_x8;
  
  *in_x8 = (long)(in_x8 + 2);
  in_x8[1] = 0;
  *(undefined1 *)(in_x8 + 2) = 0;
                    /* try { // try from 00110ff4 to 0011103b has its CatchHandler @ 00111040 */
  std::__cxx11::string::reserve((ulong)in_x8);
  while (this != (Reader *)param_1) {
    pRVar1 = this + 1;
    if (((*this == (Reader)0xd) && ((Reader *)param_1 != pRVar1)) && (this[1] == (Reader)0xa)) {
      pRVar1 = this + 2;
    }
    this = pRVar1;
    std::__cxx11::string::push_back((char)in_x8);
  }
  return;
}

