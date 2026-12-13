// 功能：构造 stringbuf 对象。
// rea decompile_all
// name: std::__cxx11::stringbuf::stringbuf
// address: 0x235608
// body: available
// range: 0x235608-0x23569f inclusive
// range: 0x2356d0-0x2356df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::stringbuf::stringbuf(std::__cxx11::string const&, std::_Ios_Openmode) */

void __thiscall
std::__cxx11::stringbuf::stringbuf(stringbuf *this,string *param_1,undefined4 param_3)

{
  char *pcVar1;
  ulong uVar2;
  allocator<char> aaStack_8 [8];
  
  streambuf::streambuf((streambuf *)this);
  *(undefined ***)this = &PTR__stringbuf_002b8308;
  *(undefined4 *)(this + 0x40) = 0;
  pcVar1 = (char *)__cxx11::string::data(param_1);
  uVar2 = __cxx11::string::size(param_1);
  allocator<char>::allocator(aaStack_8);
                    /* try { // try from 00235684 to 00235687 has its CatchHandler @ 002356a0 */
  __cxx11::string::string((string *)(this + 0x48),pcVar1,uVar2,(allocator *)aaStack_8);
  allocator<char>::~allocator(aaStack_8);
                    /* try { // try from 00235698 to 0023569b has its CatchHandler @ 002356b0 */
  _M_stringbuf_init(this,param_3);
  return;
}

