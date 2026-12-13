// 功能：功能未能确认；可见对 Init::Init、locale 的调用。
// rea decompile_all
// name: std::ios_base::sync_with_stdio
// address: 0x352b58
// body: available
// range: 0x352b58-0x352dc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::ios_base::sync_with_stdio(bool) */

byte std::ios_base::sync_with_stdio(bool param_1)

{
  byte bVar1;
  Init aIStack_8 [8];
  
  bVar1 = Init::_S_synced_with_stdio;
  if ((Init::_S_synced_with_stdio & !param_1) == 0) {
    return Init::_S_synced_with_stdio;
  }
  Init::Init(aIStack_8);
  Init::_S_synced_with_stdio = 0;
  DAT_00554bb8 = &PTR__streambuf_004b3c38;
  locale::~locale((locale *)&DAT_00554bf0);
  DAT_00554b18 = &PTR__streambuf_004b3c38;
  locale::~locale((locale *)&DAT_00554b50);
  DAT_00554b68 = &PTR__streambuf_004b3c38;
  locale::~locale((locale *)&DAT_00554ba0);
  DAT_00554ca8 = &PTR__wstreambuf_004b3cb8;
  locale::~locale((locale *)&DAT_00554ce0);
  DAT_00554c08 = &PTR__wstreambuf_004b3cb8;
  locale::~locale((locale *)&DAT_00554c40);
  DAT_00554c58 = &PTR__wstreambuf_004b3cb8;
  locale::~locale((locale *)&DAT_00554c90);
                    /* try { // try from 00352c64 to 00352d9b has its CatchHandler @ 00352dc4 */
  __gnu_cxx::stdio_filebuf<char,std::char_traits<char>>::stdio_filebuf
            ((stdio_filebuf<char,std::char_traits<char>> *)&DAT_00554ee8,_stdout,0x10,0x2000);
  __gnu_cxx::stdio_filebuf<char,std::char_traits<char>>::stdio_filebuf
            ((stdio_filebuf<char,std::char_traits<char>> *)&DAT_00554cf8,_stdin,8,0x2000);
  __gnu_cxx::stdio_filebuf<char,std::char_traits<char>>::stdio_filebuf
            ((stdio_filebuf<char,std::char_traits<char>> *)&DAT_00554df0,_stderr,0x10,0x2000);
  ios::rdbuf((ios *)&DAT_00555608,(streambuf *)&DAT_00554ee8);
  ios::rdbuf((ios *)&DAT_005552d8,(streambuf *)&DAT_00554cf8);
  ios::rdbuf((ios *)&DAT_005553e8,(streambuf *)&DAT_00554df0);
  ios::rdbuf((ios *)&DAT_005554f8,(streambuf *)&DAT_00554df0);
  __gnu_cxx::stdio_filebuf<wchar_t,std::char_traits<wchar_t>>::stdio_filebuf
            ((stdio_filebuf<wchar_t,std::char_traits<wchar_t>> *)&DAT_005551d0,_stdout,0x10,0x2000);
  __gnu_cxx::stdio_filebuf<wchar_t,std::char_traits<wchar_t>>::stdio_filebuf
            ((stdio_filebuf<wchar_t,std::char_traits<wchar_t>> *)&DAT_00554fe0,_stdin,8,0x2000);
  __gnu_cxx::stdio_filebuf<wchar_t,std::char_traits<wchar_t>>::stdio_filebuf
            ((stdio_filebuf<wchar_t,std::char_traits<wchar_t>> *)&DAT_005550d8,_stderr,0x10,0x2000);
  wios::rdbuf((wios *)&DAT_00555a50,(wstreambuf *)&DAT_005551d0);
  wios::rdbuf((wios *)&DAT_00555720,(wstreambuf *)&DAT_00554fe0);
  wios::rdbuf((wios *)&DAT_00555830,(wstreambuf *)&DAT_005550d8);
  wios::rdbuf((wios *)&DAT_00555940,(wstreambuf *)&DAT_005550d8);
  Init::~Init(aIStack_8);
  return bVar1;
}

