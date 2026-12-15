// 功能：构造 Init 对象。
// rea decompile_all
// name: std::ios_base::Init::Init
// address: 0x1b3910
// body: available
// range: 0x1b3910-0x1b3ce3 inclusive
// range: 0x1b3e34-0x1b3e47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::ios_base::Init::Init() */

void __thiscall std::ios_base::Init::Init(Init *this)

{
  int iVar1;
  stdio_sync_filebuf<char,std::char_traits<char>> *psVar2;
  ostream *poVar3;
  istream *this_00;
  stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> *psVar4;
  wostream *pwVar5;
  wistream *this_01;
  
  iVar1 = FUN_001b37cc(&DAT_002c0af0,1);
  if (iVar1 == 0) {
    DAT_002be008 = 1;
    psVar2 = (stdio_sync_filebuf<char,std::char_traits<char>> *)FUN_001ad124(0x50,&DAT_002bec20);
    if (psVar2 != (stdio_sync_filebuf<char,std::char_traits<char>> *)0x0) {
                    /* try { // try from 001b398c to 001b398f has its CatchHandler @ 001b3ce4 */
      __gnu_cxx::stdio_sync_filebuf<char,std::char_traits<char>>::stdio_sync_filebuf(psVar2,_stdout)
      ;
    }
    psVar2 = (stdio_sync_filebuf<char,std::char_traits<char>> *)FUN_001ad124(0x50,&DAT_002bec70);
    if (psVar2 != (stdio_sync_filebuf<char,std::char_traits<char>> *)0x0) {
                    /* try { // try from 001b39c4 to 001b39c7 has its CatchHandler @ 001b3cfc */
      __gnu_cxx::stdio_sync_filebuf<char,std::char_traits<char>>::stdio_sync_filebuf(psVar2,_stdin);
    }
    psVar2 = (stdio_sync_filebuf<char,std::char_traits<char>> *)FUN_001ad124(0x50,&DAT_002becc0);
    if (psVar2 != (stdio_sync_filebuf<char,std::char_traits<char>> *)0x0) {
                    /* try { // try from 001b39fc to 001b39ff has its CatchHandler @ 001b3d14 */
      __gnu_cxx::stdio_sync_filebuf<char,std::char_traits<char>>::stdio_sync_filebuf(psVar2,_stderr)
      ;
    }
    poVar3 = (ostream *)FUN_001ad124(0x110,cout);
    if (poVar3 != (ostream *)0x0) {
                    /* try { // try from 001b3a30 to 001b3a33 has its CatchHandler @ 001b3d2c */
      ostream::ostream(poVar3,(streambuf *)&DAT_002bec20);
    }
    this_00 = (istream *)FUN_001ad124(0x118,cin);
    if (this_00 != (istream *)0x0) {
                    /* try { // try from 001b3a64 to 001b3a67 has its CatchHandler @ 001b3d44 */
      istream::istream(this_00,(streambuf *)&DAT_002bec70);
    }
    poVar3 = (ostream *)FUN_001ad124(0x110,cerr);
    if (poVar3 != (ostream *)0x0) {
                    /* try { // try from 001b3a98 to 001b3a9b has its CatchHandler @ 001b3d5c */
      ostream::ostream(poVar3,(streambuf *)&DAT_002becc0);
    }
    poVar3 = (ostream *)FUN_001ad124(0x110,clog);
    if (poVar3 != (ostream *)0x0) {
                    /* try { // try from 001b3acc to 001b3acf has its CatchHandler @ 001b3d74 */
      ostream::ostream(poVar3,(streambuf *)&DAT_002becc0);
    }
    ios::tie((ios *)(cin + 0x10),(ostream *)cout);
    setf((ios_base *)(cerr + 8),0x2000);
    ios::tie((ios *)(cerr + 8),(ostream *)cout);
    psVar4 = (stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> *)
             FUN_001ad124(0x50,&DAT_002beff8);
    if (psVar4 != (stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> *)0x0) {
                    /* try { // try from 001b3b48 to 001b3b4b has its CatchHandler @ 001b3d8c */
      __gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::stdio_sync_filebuf
                (psVar4,_stdout);
    }
    psVar4 = (stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> *)
             FUN_001ad124(0x50,&DAT_002bf048);
    if (psVar4 != (stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> *)0x0) {
                    /* try { // try from 001b3b80 to 001b3b83 has its CatchHandler @ 001b3da4 */
      __gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::stdio_sync_filebuf
                (psVar4,_stdin);
    }
    psVar4 = (stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> *)
             FUN_001ad124(0x50,&DAT_002bf098);
    if (psVar4 != (stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> *)0x0) {
                    /* try { // try from 001b3bb8 to 001b3bbb has its CatchHandler @ 001b3dbc */
      __gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::stdio_sync_filebuf
                (psVar4,_stderr);
    }
    pwVar5 = (wostream *)FUN_001ad124(0x110,wcout);
    if (pwVar5 != (wostream *)0x0) {
                    /* try { // try from 001b3bec to 001b3bef has its CatchHandler @ 001b3dd4 */
      wostream::wostream(pwVar5,(wstreambuf *)&DAT_002beff8);
    }
    this_01 = (wistream *)FUN_001ad124(0x118,wcin);
    if (this_01 != (wistream *)0x0) {
                    /* try { // try from 001b3c20 to 001b3c23 has its CatchHandler @ 001b3dec */
      wistream::wistream(this_01,(wstreambuf *)&DAT_002bf048);
    }
    pwVar5 = (wostream *)FUN_001ad124(0x110,wcerr);
    if (pwVar5 != (wostream *)0x0) {
                    /* try { // try from 001b3c54 to 001b3c57 has its CatchHandler @ 001b3e04 */
      wostream::wostream(pwVar5,(wstreambuf *)&DAT_002bf098);
    }
    pwVar5 = (wostream *)FUN_001ad124(0x110,wclog);
    if (pwVar5 != (wostream *)0x0) {
                    /* try { // try from 001b3c88 to 001b3c8b has its CatchHandler @ 001b3e1c */
      wostream::wostream(pwVar5,(wstreambuf *)&DAT_002bf098);
    }
    wios::tie((wios *)(wcin + 0x10),(wostream *)wcout);
    setf((ios_base *)(wcerr + 8),0x2000);
    wios::tie((wios *)(wcerr + 8),(wostream *)wcout);
    FUN_001b3818(&DAT_002c0af0,1);
  }
  return;
}

