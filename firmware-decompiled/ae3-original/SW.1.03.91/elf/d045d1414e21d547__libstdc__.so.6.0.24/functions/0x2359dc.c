// 功能：功能未能确认；可见对 __cxx11::string::string、streambuf::pptr 的调用。
// rea decompile_all
// name: std::__cxx11::stringbuf::str
// address: 0x2359dc
// body: available
// range: 0x2359dc-0x235b0f inclusive
// range: 0x235b44-0x235b57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::stringbuf::str() const */

void std::__cxx11::stringbuf::str(void)

{
  streambuf *in_x0;
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  char *pcVar4;
  char *pcVar5;
  string *in_x8;
  string asStack_50 [32];
  allocator<char> aaStack_30 [8];
  string asStack_28 [32];
  allocator<char> aaStack_8 [8];
  
  __cxx11::string::string(in_x8);
                    /* try { // try from 00235a00 to 00235a53 has its CatchHandler @ 00235b30 */
  lVar1 = streambuf::pptr(in_x0);
  if (lVar1 == 0) {
                    /* try { // try from 00235b08 to 00235b0b has its CatchHandler @ 00235b30 */
    __cxx11::string::operator=(in_x8,(string *)(in_x0 + 0x48));
  }
  else {
    uVar2 = streambuf::pptr(in_x0);
    uVar3 = streambuf::egptr(in_x0);
    if (uVar3 < uVar2) {
      pcVar4 = (char *)streambuf::pbase(in_x0);
      pcVar5 = (char *)streambuf::pptr(in_x0);
      allocator<char>::allocator(aaStack_30);
                    /* try { // try from 00235a74 to 00235a77 has its CatchHandler @ 00235b10 */
      __cxx11::string::string<char*,void>(asStack_50,pcVar4,pcVar5,(allocator *)aaStack_30);
      __cxx11::string::operator=(in_x8,asStack_50);
      __cxx11::string::~string(asStack_50);
      allocator<char>::~allocator(aaStack_30);
    }
    else {
                    /* try { // try from 00235aa0 to 00235aaf has its CatchHandler @ 00235b30 */
      pcVar4 = (char *)streambuf::pbase(in_x0);
      pcVar5 = (char *)streambuf::egptr(in_x0);
      allocator<char>::allocator(aaStack_8);
                    /* try { // try from 00235ad0 to 00235ad3 has its CatchHandler @ 00235b20 */
      __cxx11::string::string<char*,void>(asStack_28,pcVar4,pcVar5,(allocator *)aaStack_8);
      __cxx11::string::operator=(in_x8,asStack_28);
      __cxx11::string::~string(asStack_28);
      allocator<char>::~allocator(aaStack_8);
    }
  }
  return;
}

