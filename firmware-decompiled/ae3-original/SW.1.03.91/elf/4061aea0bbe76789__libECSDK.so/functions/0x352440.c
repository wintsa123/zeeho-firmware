// 功能：构造 Init 对象。
// rea decompile_all
// name: std::ios_base::Init::Init
// address: 0x352440
// body: available
// range: 0x352440-0x352967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00352488) */
/* WARNING: Removing unreachable block (ram,0x00352924) */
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
    iVar3 = _S_refcount;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(&_S_refcount,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      _S_refcount = _S_refcount + 1;
    }
  } while (cVar1 != '\0');
  if (iVar3 != 0) {
    return;
  }
  uVar5 = _stdout;
  DAT_00554bc0 = 0;
  DAT_00554bc8 = 0;
  DAT_00554bd0 = 0;
  DAT_00554bd8 = 0;
  DAT_00554be0 = 0;
  DAT_00554be8 = 0;
  _S_synced_with_stdio = 1;
  DAT_00554bb8 = &PTR__streambuf_004b3c38;
  locale::locale((locale *)&DAT_00554bf0);
  DAT_00554b20 = 0;
  DAT_00554b28 = 0;
  DAT_00554b30 = 0;
  DAT_00554b38 = 0;
  DAT_00554b40 = 0;
  DAT_00554b48 = 0;
  uVar4 = _stdin;
  DAT_00554bb8 = &PTR__stdio_sync_filebuf_004b3a18;
  DAT_00554b18 = &PTR__streambuf_004b3c38;
  DAT_00554c00 = 0xffffffff;
  DAT_00554bf8 = uVar5;
  locale::locale((locale *)&DAT_00554b50);
  uVar5 = _stderr;
  DAT_00554b70 = 0;
  DAT_00554b78 = 0;
  DAT_00554b80 = 0;
  DAT_00554b88 = 0;
  DAT_00554b90 = 0;
  DAT_00554b98 = 0;
  DAT_00554b68 = &PTR__streambuf_004b3c38;
  DAT_00554b60 = 0xffffffff;
  DAT_00554b18 = &PTR__stdio_sync_filebuf_004b3a18;
  DAT_00554b58 = uVar4;
  locale::locale((locale *)&DAT_00554ba0);
  DAT_00554b68 = &PTR__stdio_sync_filebuf_004b3a18;
  DAT_00554ba8 = uVar5;
  DAT_00554bb0 = 0xffffffff;
  ios_base((ios_base *)&DAT_00555608);
  _DAT_005556e0 = 0;
  cout = &PTR__ostream_004b2418;
  DAT_00555608 = &PTR__ostream_004b2440;
  DAT_005556e8 = 0;
  DAT_005556e9 = 0;
  DAT_005556f0 = 0;
  DAT_005556f8 = 0;
  DAT_00555700 = 0;
  DAT_00555708 = 0;
                    /* try { // try from 003525e8 to 003525eb has its CatchHandler @ 00352990 */
  ios::init((ios *)&DAT_00555608,(streambuf *)&DAT_00554bb8);
  ios_base((ios_base *)&DAT_005552d8);
  DAT_005553b0 = (undefined8 *)0x0;
  DAT_005553b8 = 0;
  DAT_005553b9 = 0;
  _DAT_005552d8 = &PTR__istream_004b2dd0;
  _DAT_005553c0 = 0;
  _DAT_005553c8 = 0;
  _DAT_005553d0 = 0;
  _DAT_005553d8 = 0;
  cin = &PTR__istream_004b2da8;
  DAT_005552d0 = 0;
                    /* try { // try from 0035263c to 0035263f has its CatchHandler @ 003529b8 */
  ios::init((ios *)&DAT_005552d8,(streambuf *)&DAT_00554b18);
  ios_base((ios_base *)&DAT_005553e8);
  DAT_005554c0 = (undefined8 *)0x0;
  cerr = &PTR__ostream_004b2418;
  DAT_005553e8 = &PTR__ostream_004b2440;
  DAT_005554c8 = 0;
  DAT_005554c9 = 0;
  DAT_005554d0 = 0;
  DAT_005554d8 = 0;
  DAT_005554e0 = 0;
  DAT_005554e8 = 0;
                    /* try { // try from 00352688 to 0035268b has its CatchHandler @ 003529e0 */
  ios::init((ios *)&DAT_005553e8,(streambuf *)&DAT_00554b68);
  ios_base((ios_base *)&DAT_005554f8);
  _DAT_005555d0 = 0;
  clog = &PTR__ostream_004b2418;
  DAT_005554f8 = &PTR__ostream_004b2440;
  DAT_005555d8 = 0;
  DAT_005555d9 = 0;
  DAT_005555e0 = 0;
  DAT_005555e8 = 0;
  DAT_005555f0 = 0;
  DAT_005555f8 = 0;
                    /* try { // try from 003526d4 to 003526d7 has its CatchHandler @ 00352a08 */
  ios::init((ios *)&DAT_005554f8,(streambuf *)&DAT_00554b68);
  DAT_005554c0 = &cout;
  DAT_00555400 = DAT_00555400 | 0x2000;
  DAT_005553b0 = &cout;
  DAT_00554cb0 = 0;
  DAT_00554cb8 = 0;
  DAT_00554cc0 = 0;
  DAT_00554cc8 = 0;
  DAT_00554cd0 = 0;
  DAT_00554cd8 = 0;
  uVar4 = _stdout;
  DAT_00554ca8 = &PTR__wstreambuf_004b3cb8;
  locale::locale((locale *)&DAT_00554ce0);
  DAT_00554c10 = 0;
  DAT_00554c18 = 0;
  DAT_00554c20 = 0;
  DAT_00554c28 = 0;
  uVar5 = _stdin;
  DAT_00554c30 = 0;
  DAT_00554c38 = 0;
  DAT_00554ca8 = &PTR__stdio_sync_filebuf_004b3a98;
  DAT_00554c08 = &PTR__wstreambuf_004b3cb8;
  DAT_00554cf0 = 0xffffffff;
  DAT_00554ce8 = uVar4;
  locale::locale((locale *)&DAT_00554c40);
  DAT_00554c58 = &PTR__wstreambuf_004b3cb8;
  DAT_00554c60 = 0;
  DAT_00554c68 = 0;
  DAT_00554c70 = 0;
  DAT_00554c78 = 0;
  DAT_00554c80 = 0;
  DAT_00554c88 = 0;
  uVar4 = _stderr;
  DAT_00554c08 = &PTR__stdio_sync_filebuf_004b3a98;
  DAT_00554c50 = 0xffffffff;
  DAT_00554c48 = uVar5;
  locale::locale((locale *)&DAT_00554c90);
  DAT_00554c58 = &PTR__stdio_sync_filebuf_004b3a98;
  DAT_00554ca0 = 0xffffffff;
  DAT_00554c98 = uVar4;
  ios_base((ios_base *)&DAT_00555a50);
  _DAT_00555b28 = 0;
  _DAT_00555b30 = 0;
  wcout = &PTR__wostream_004b2478;
  DAT_00555a50 = &PTR__wostream_004b24a0;
  DAT_00555b34 = 0;
  DAT_00555b38 = 0;
  DAT_00555b40 = 0;
  DAT_00555b48 = 0;
  DAT_00555b50 = 0;
                    /* try { // try from 0035281c to 0035281f has its CatchHandler @ 00352a34 */
  wios::init((wios *)&DAT_00555a50,(wstreambuf *)&DAT_00554ca8);
  ios_base((ios_base *)&DAT_00555720);
  DAT_005557f8 = (undefined8 *)0x0;
  _DAT_00555800 = 0;
  DAT_00555804 = 0;
  _DAT_00555808 = 0;
  _DAT_00555810 = 0;
  _DAT_00555720 = &PTR__wistream_004b2e30;
  _DAT_00555818 = 0;
  _DAT_00555820 = 0;
  wcin = &PTR__wistream_004b2e08;
  DAT_00555718 = 0;
                    /* try { // try from 00352868 to 0035286b has its CatchHandler @ 00352a60 */
  wios::init((wios *)&DAT_00555720,(wstreambuf *)&DAT_00554c08);
  ios_base((ios_base *)&DAT_00555830);
  DAT_00555908 = (undefined8 *)0x0;
  _DAT_00555910 = 0;
  wcerr = &PTR__wostream_004b2478;
  DAT_00555830 = &PTR__wostream_004b24a0;
  DAT_00555914 = 0;
  DAT_00555918 = 0;
  DAT_00555920 = 0;
  DAT_00555928 = 0;
  DAT_00555930 = 0;
                    /* try { // try from 003528ac to 003528af has its CatchHandler @ 00352a88 */
  wios::init((wios *)&DAT_00555830,(wstreambuf *)&DAT_00554c58);
  ios_base((ios_base *)&DAT_00555940);
  _DAT_00555a18 = 0;
  _DAT_00555a20 = 0;
  wclog = &PTR__wostream_004b2478;
  DAT_00555940 = &PTR__wostream_004b24a0;
  DAT_00555a24 = 0;
  DAT_00555a28 = 0;
  DAT_00555a30 = 0;
  DAT_00555a38 = 0;
  DAT_00555a40 = 0;
                    /* try { // try from 003528f0 to 003528f3 has its CatchHandler @ 00352968 */
  wios::init((wios *)&DAT_00555940,(wstreambuf *)&DAT_00554c58);
  DAT_005557f8 = &wcout;
  DAT_00555848 = DAT_00555848 | 0x2000;
  DAT_00555908 = &wcout;
  do {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(&_S_refcount,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      _S_refcount = _S_refcount + 1;
    }
  } while (cVar1 != '\0');
  return;
}

