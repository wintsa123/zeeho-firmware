// 功能：功能未能确认；可见对 __cxx11::wstring::wstring、wstreambuf::pptr 的调用。
// rea decompile_all
// name: std::__cxx11::wstringbuf::str
// address: 0x238bf8
// body: available
// range: 0x238bf8-0x238d2b inclusive
// range: 0x238d60-0x238d73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstringbuf::str() const */

void std::__cxx11::wstringbuf::str(void)

{
  wstreambuf *in_x0;
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  wstring *in_x8;
  wstring awStack_50 [32];
  allocator<wchar_t> aaStack_30 [8];
  wstring awStack_28 [32];
  allocator<wchar_t> aaStack_8 [8];
  
  __cxx11::wstring::wstring(in_x8);
                    /* try { // try from 00238c1c to 00238c6f has its CatchHandler @ 00238d4c */
  lVar1 = wstreambuf::pptr(in_x0);
  if (lVar1 == 0) {
                    /* try { // try from 00238d24 to 00238d27 has its CatchHandler @ 00238d4c */
    __cxx11::wstring::operator=(in_x8,(wstring *)(in_x0 + 0x48));
  }
  else {
    uVar2 = wstreambuf::pptr(in_x0);
    uVar3 = wstreambuf::egptr(in_x0);
    if (uVar3 < uVar2) {
      pwVar4 = (wchar_t *)wstreambuf::pbase(in_x0);
      pwVar5 = (wchar_t *)wstreambuf::pptr(in_x0);
      allocator<wchar_t>::allocator(aaStack_30);
                    /* try { // try from 00238c90 to 00238c93 has its CatchHandler @ 00238d2c */
      __cxx11::wstring::wstring<wchar_t*,void>(awStack_50,pwVar4,pwVar5,(allocator *)aaStack_30);
      __cxx11::wstring::operator=(in_x8,awStack_50);
      __cxx11::wstring::~wstring(awStack_50);
      allocator<wchar_t>::~allocator(aaStack_30);
    }
    else {
                    /* try { // try from 00238cbc to 00238ccb has its CatchHandler @ 00238d4c */
      pwVar4 = (wchar_t *)wstreambuf::pbase(in_x0);
      pwVar5 = (wchar_t *)wstreambuf::egptr(in_x0);
      allocator<wchar_t>::allocator(aaStack_8);
                    /* try { // try from 00238cec to 00238cef has its CatchHandler @ 00238d3c */
      __cxx11::wstring::wstring<wchar_t*,void>(awStack_28,pwVar4,pwVar5,(allocator *)aaStack_8);
      __cxx11::wstring::operator=(in_x8,awStack_28);
      __cxx11::wstring::~wstring(awStack_28);
      allocator<wchar_t>::~allocator(aaStack_8);
    }
  }
  return;
}

