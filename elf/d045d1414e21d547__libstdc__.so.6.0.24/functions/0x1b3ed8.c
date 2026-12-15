// 功能：功能未能确认；可见对 Init::Init、stdio_sync_filebuf 的调用。
// rea decompile_all
// name: std::ios_base::sync_with_stdio
// address: 0x1b3ed8
// body: available
// range: 0x1b3ed8-0x1b41cb inclusive
// range: 0x1b4270-0x1b427f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::ios_base::sync_with_stdio(bool) */

char std::ios_base::sync_with_stdio(bool param_1)

{
  long lVar1;
  Init aIStack_8 [7];
  char local_1;
  
  local_1 = DAT_002be008;
  if ((!param_1) && (DAT_002be008 != '\0')) {
    Init::Init(aIStack_8);
    DAT_002be008 = param_1;
                    /* try { // try from 001b3f3c to 001b3f7b has its CatchHandler @ 001b425c */
    __gnu_cxx::stdio_sync_filebuf<char,std::char_traits<char>>::~stdio_sync_filebuf
              ((stdio_sync_filebuf<char,std::char_traits<char>> *)&DAT_002bec20);
    __gnu_cxx::stdio_sync_filebuf<char,std::char_traits<char>>::~stdio_sync_filebuf
              ((stdio_sync_filebuf<char,std::char_traits<char>> *)&DAT_002bec70);
    __gnu_cxx::stdio_sync_filebuf<char,std::char_traits<char>>::~stdio_sync_filebuf
              ((stdio_sync_filebuf<char,std::char_traits<char>> *)&DAT_002becc0);
    __gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::~stdio_sync_filebuf
              ((stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> *)&DAT_002beff8);
    __gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::~stdio_sync_filebuf
              ((stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> *)&DAT_002bf048);
    __gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::~stdio_sync_filebuf
              ((stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> *)&DAT_002bf098);
    lVar1 = FUN_001ad124(0xf8,&DAT_002bed10);
    if (lVar1 != 0) {
                    /* try { // try from 001b3fb8 to 001b3fbb has its CatchHandler @ 001b41cc */
      FUN_00208cdc(lVar1,_stdout,0x10,0x2000);
    }
    lVar1 = FUN_001ad124(0xf8,&DAT_002bee08);
    if (lVar1 != 0) {
                    /* try { // try from 001b3ff8 to 001b3ffb has its CatchHandler @ 001b41e4 */
      FUN_00208cdc(lVar1,_stdin,8,0x2000);
    }
    lVar1 = FUN_001ad124(0xf8,&DAT_002bef00);
    if (lVar1 != 0) {
                    /* try { // try from 001b4038 to 001b403b has its CatchHandler @ 001b41fc */
      FUN_00208cdc(lVar1,_stderr,0x10,0x2000);
    }
                    /* try { // try from 001b4050 to 001b409b has its CatchHandler @ 001b425c */
    ios::rdbuf((ios *)(cout + 8),(streambuf *)&DAT_002bed10);
    ios::rdbuf((ios *)(cin + 0x10),(streambuf *)&DAT_002bee08);
    ios::rdbuf((ios *)(cerr + 8),(streambuf *)&DAT_002bef00);
    ios::rdbuf((ios *)(clog + 8),(streambuf *)&DAT_002bef00);
    lVar1 = FUN_001ad124(0xf8,&DAT_002bf0e8);
    if (lVar1 != 0) {
                    /* try { // try from 001b40d8 to 001b40db has its CatchHandler @ 001b4214 */
      FUN_00209214(lVar1,_stdout,0x10,0x2000);
    }
    lVar1 = FUN_001ad124(0xf8,&DAT_002bf1e0);
    if (lVar1 != 0) {
                    /* try { // try from 001b4118 to 001b411b has its CatchHandler @ 001b422c */
      FUN_00209214(lVar1,_stdin,8,0x2000);
    }
    lVar1 = FUN_001ad124(0xf8,&DAT_002bf2d8);
    if (lVar1 != 0) {
                    /* try { // try from 001b4158 to 001b415b has its CatchHandler @ 001b4244 */
      FUN_00209214(lVar1,_stderr,0x10,0x2000);
    }
                    /* try { // try from 001b4170 to 001b41bb has its CatchHandler @ 001b425c */
    wios::rdbuf((wios *)(wcout + 8),(wstreambuf *)&DAT_002bf0e8);
    wios::rdbuf((wios *)(wcin + 0x10),(wstreambuf *)&DAT_002bf1e0);
    wios::rdbuf((wios *)(wcerr + 8),(wstreambuf *)&DAT_002bf2d8);
    wios::rdbuf((wios *)(wclog + 8),(wstreambuf *)&DAT_002bf2d8);
    Init::~Init(aIStack_8);
  }
  return local_1;
}

