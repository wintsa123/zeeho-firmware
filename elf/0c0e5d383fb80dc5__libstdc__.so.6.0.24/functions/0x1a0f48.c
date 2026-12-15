// 功能：构造 Init 对象。
// rea decompile_all
// name: std::ios_base::Init::Init
// address: 0x1a0f48
// body: available
// range: 0x1a0f48-0x1a146f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a0f90) */
/* WARNING: Removing unreachable block (ram,0x001a142c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::ios_base::Init::Init() */

void __thiscall std::ios_base::Init::Init(Init *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  do {
    iVar3 = DAT_00293740;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(&DAT_00293740,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      DAT_00293740 = DAT_00293740 + 1;
    }
  } while (cVar1 != '\0');
  if (iVar3 != 0) {
    return;
  }
  uVar5 = _stdout;
  DAT_00291090 = 0;
  DAT_00291098 = 0;
  DAT_002910a0 = 0;
  DAT_002910a8 = 0;
  DAT_002910b0 = 0;
  DAT_002910b8 = 0;
  DAT_00290c60 = 1;
  DAT_00291088 = &PTR__streambuf_0028d098;
  locale::locale((locale *)&DAT_002910c0);
  DAT_00290ff0 = 0;
  DAT_00290ff8 = 0;
  DAT_00291000 = 0;
  DAT_00291008 = 0;
  DAT_00291010 = 0;
  DAT_00291018 = 0;
  uVar4 = _stdin;
  DAT_00291088 = &PTR__stdio_sync_filebuf_0028ae48;
  DAT_00290fe8 = &PTR__streambuf_0028d098;
  DAT_002910d0 = 0xffffffff;
  DAT_002910c8 = uVar5;
  locale::locale((locale *)&DAT_00291020);
  uVar5 = _stderr;
  DAT_00291040 = 0;
  DAT_00291048 = 0;
  DAT_00291050 = 0;
  DAT_00291058 = 0;
  DAT_00291060 = 0;
  DAT_00291068 = 0;
  DAT_00291038 = &PTR__streambuf_0028d098;
  DAT_00291030 = 0xffffffff;
  DAT_00290fe8 = &PTR__stdio_sync_filebuf_0028ae48;
  DAT_00291028 = uVar4;
  locale::locale((locale *)&DAT_00291070);
  DAT_00291038 = &PTR__stdio_sync_filebuf_0028ae48;
  DAT_00291078 = uVar5;
  DAT_00291080 = 0xffffffff;
  ios_base((ios_base *)&DAT_00291ad8);
  _DAT_00291bb0 = 0;
  cout = &PTR__ostream_0028c750;
  DAT_00291ad8 = &PTR__ostream_0028c778;
  DAT_00291bb8 = 0;
  DAT_00291bb9 = 0;
  DAT_00291bc0 = 0;
  DAT_00291bc8 = 0;
  DAT_00291bd0 = 0;
  DAT_00291bd8 = 0;
                    /* try { // try from 001a10f0 to 001a10f3 has its CatchHandler @ 001a1498 */
  ios::init((ios *)&DAT_00291ad8,(streambuf *)&DAT_00291088);
  ios_base((ios_base *)&DAT_002917a8);
  DAT_00291880 = (undefined8 *)0x0;
  DAT_00291888 = 0;
  DAT_00291889 = 0;
  _DAT_002917a8 = &PTR__istream_0028bcd8;
  _DAT_00291890 = 0;
  _DAT_00291898 = 0;
  _DAT_002918a0 = 0;
  _DAT_002918a8 = 0;
  cin = &PTR__istream_0028bcb0;
  DAT_002917a0 = 0;
                    /* try { // try from 001a1144 to 001a1147 has its CatchHandler @ 001a14c0 */
  ios::init((ios *)&DAT_002917a8,(streambuf *)&DAT_00290fe8);
  ios_base((ios_base *)&DAT_002918b8);
  DAT_00291990 = (undefined8 *)0x0;
  cerr = &PTR__ostream_0028c750;
  DAT_002918b8 = &PTR__ostream_0028c778;
  DAT_00291998 = 0;
  DAT_00291999 = 0;
  DAT_002919a0 = 0;
  DAT_002919a8 = 0;
  DAT_002919b0 = 0;
  DAT_002919b8 = 0;
                    /* try { // try from 001a1190 to 001a1193 has its CatchHandler @ 001a14e8 */
  ios::init((ios *)&DAT_002918b8,(streambuf *)&DAT_00291038);
  ios_base((ios_base *)&DAT_002919c8);
  _DAT_00291aa0 = 0;
  clog = &PTR__ostream_0028c750;
  DAT_002919c8 = &PTR__ostream_0028c778;
  DAT_00291aa8 = 0;
  DAT_00291aa9 = 0;
  DAT_00291ab0 = 0;
  DAT_00291ab8 = 0;
  DAT_00291ac0 = 0;
  DAT_00291ac8 = 0;
                    /* try { // try from 001a11dc to 001a11df has its CatchHandler @ 001a1510 */
  ios::init((ios *)&DAT_002919c8,(streambuf *)&DAT_00291038);
  DAT_00291990 = &cout;
  DAT_002918d0 = DAT_002918d0 | 0x2000;
  DAT_00291880 = &cout;
  DAT_00291180 = 0;
  DAT_00291188 = 0;
  DAT_00291190 = 0;
  DAT_00291198 = 0;
  DAT_002911a0 = 0;
  DAT_002911a8 = 0;
  uVar4 = _stdout;
  DAT_00291178 = &PTR__wstreambuf_0028d118;
  locale::locale((locale *)&DAT_002911b0);
  DAT_002910e0 = 0;
  DAT_002910e8 = 0;
  DAT_002910f0 = 0;
  DAT_002910f8 = 0;
  uVar5 = _stdin;
  DAT_00291100 = 0;
  DAT_00291108 = 0;
  DAT_00291178 = &PTR__stdio_sync_filebuf_0028aec8;
  DAT_002910d8 = &PTR__wstreambuf_0028d118;
  DAT_002911c0 = 0xffffffff;
  DAT_002911b8 = uVar4;
  locale::locale((locale *)&DAT_00291110);
  DAT_00291128 = &PTR__wstreambuf_0028d118;
  DAT_00291130 = 0;
  DAT_00291138 = 0;
  DAT_00291140 = 0;
  DAT_00291148 = 0;
  DAT_00291150 = 0;
  DAT_00291158 = 0;
  uVar4 = _stderr;
  DAT_002910d8 = &PTR__stdio_sync_filebuf_0028aec8;
  DAT_00291120 = 0xffffffff;
  DAT_00291118 = uVar5;
  locale::locale((locale *)&DAT_00291160);
  DAT_00291128 = &PTR__stdio_sync_filebuf_0028aec8;
  DAT_00291170 = 0xffffffff;
  DAT_00291168 = uVar4;
  ios_base((ios_base *)&DAT_00291f20);
  _DAT_00291ff8 = 0;
  _DAT_00292000 = 0;
  wcout = &PTR__wostream_0028c7b0;
  DAT_00291f20 = &PTR__wostream_0028c7d8;
  DAT_00292004 = 0;
  DAT_00292008 = 0;
  DAT_00292010 = 0;
  DAT_00292018 = 0;
  DAT_00292020 = 0;
                    /* try { // try from 001a1324 to 001a1327 has its CatchHandler @ 001a153c */
  wios::init((wios *)&DAT_00291f20,(wstreambuf *)&DAT_00291178);
  ios_base((ios_base *)&DAT_00291bf0);
  DAT_00291cc8 = (undefined8 *)0x0;
  _DAT_00291cd0 = 0;
  DAT_00291cd4 = 0;
  _DAT_00291cd8 = 0;
  _DAT_00291ce0 = 0;
  _DAT_00291bf0 = &PTR__wistream_0028bd38;
  _DAT_00291ce8 = 0;
  _DAT_00291cf0 = 0;
  wcin = &PTR__wistream_0028bd10;
  DAT_00291be8 = 0;
                    /* try { // try from 001a1370 to 001a1373 has its CatchHandler @ 001a1568 */
  wios::init((wios *)&DAT_00291bf0,(wstreambuf *)&DAT_002910d8);
  ios_base((ios_base *)&DAT_00291d00);
  DAT_00291dd8 = (undefined8 *)0x0;
  _DAT_00291de0 = 0;
  wcerr = &PTR__wostream_0028c7b0;
  DAT_00291d00 = &PTR__wostream_0028c7d8;
  DAT_00291de4 = 0;
  DAT_00291de8 = 0;
  DAT_00291df0 = 0;
  DAT_00291df8 = 0;
  DAT_00291e00 = 0;
                    /* try { // try from 001a13b4 to 001a13b7 has its CatchHandler @ 001a1590 */
  wios::init((wios *)&DAT_00291d00,(wstreambuf *)&DAT_00291128);
  ios_base((ios_base *)&DAT_00291e10);
  _DAT_00291ee8 = 0;
  _DAT_00291ef0 = 0;
  wclog = &PTR__wostream_0028c7b0;
  DAT_00291e10 = &PTR__wostream_0028c7d8;
  DAT_00291ef4 = 0;
  DAT_00291ef8 = 0;
  DAT_00291f00 = 0;
  DAT_00291f08 = 0;
  DAT_00291f10 = 0;
                    /* try { // try from 001a13f8 to 001a13fb has its CatchHandler @ 001a1470 */
  wios::init((wios *)&DAT_00291e10,(wstreambuf *)&DAT_00291128);
  DAT_00291cc8 = &wcout;
  DAT_00291d18 = DAT_00291d18 | 0x2000;
  DAT_00291dd8 = &wcout;
  do {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(&DAT_00293740,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      DAT_00293740 = DAT_00293740 + 1;
    }
  } while (cVar1 != '\0');
  return;
}

