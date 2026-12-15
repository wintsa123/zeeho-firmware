// 功能：构造 Init 对象。
// rea decompile_all
// name: std::ios_base::Init::Init
// address: 0x1038fe8
// body: available
// range: 0x1038fe8-0x10395af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01039590) */
/* WARNING: Removing unreachable block (ram,0x010395a0) */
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
  if (iVar3 == 0) {
    uVar5 = _stdout;
    DAT_0140f838 = 0;
    DAT_0140f840 = 0;
    DAT_0140f848 = 0;
    DAT_0140f850 = 0;
    DAT_0140f858 = 0;
    DAT_0140f860 = 0;
    _S_synced_with_stdio = 1;
    DAT_0140f830 = &PTR__streambuf_013b0960;
    locale::locale((locale *)&DAT_0140f868);
    uVar4 = _stdin;
    DAT_0140f5c8 = 0;
    DAT_0140f5d0 = 0;
    DAT_0140f878 = 0xffffffff;
    DAT_0140f5d8 = 0;
    DAT_0140f5e0 = 0;
    DAT_0140f5e8 = 0;
    DAT_0140f5f0 = 0;
    DAT_0140f830 = &PTR__stdio_sync_filebuf_013b23b8;
    DAT_0140f5c0 = &PTR__streambuf_013b0960;
    DAT_0140f870 = uVar5;
    locale::locale((locale *)&DAT_0140f5f8);
    DAT_0140f258 = 0;
    uVar5 = _stderr;
    DAT_0140f260 = 0;
    DAT_0140f268 = 0;
    DAT_0140f270 = 0;
    DAT_0140f278 = 0;
    DAT_0140f280 = 0;
    DAT_0140f5c0 = &PTR__stdio_sync_filebuf_013b23b8;
    DAT_0140f250 = &PTR__streambuf_013b0960;
    DAT_0140f608 = 0xffffffff;
    DAT_0140f600 = uVar4;
    locale::locale((locale *)&DAT_0140f288);
    DAT_0140f298 = 0xffffffff;
    DAT_0140f250 = &PTR__stdio_sync_filebuf_013b23b8;
    DAT_0140f290 = uVar5;
    ios_base((ios_base *)&DAT_0140f3a0);
    _DAT_0140f478 = 0;
    DAT_0140f480 = 0;
    DAT_0140f481 = 0;
    _DAT_0140f488 = 0;
    _DAT_0140f490 = 0;
    _DAT_0140f498 = 0;
    _DAT_0140f4a0 = 0;
    _DAT_0140f3a0 = &PTR__ostream_013b21c0;
    cout = &PTR__ostream_013b2198;
                    /* try { // try from 010391d4 to 010391d7 has its CatchHandler @ 010395d8 */
    ios::init((ios *)&DAT_0140f3a0,(streambuf *)&DAT_0140f830);
    ios_base((ios_base *)&DAT_0140f4b8);
    DAT_0140f590 = (undefined8 *)0x0;
    DAT_0140f598 = 0;
    DAT_0140f599 = 0;
    _DAT_0140f5a0 = 0;
    _DAT_0140f5a8 = 0;
    _DAT_0140f5b0 = 0;
    _DAT_0140f5b8 = 0;
    _DAT_0140f4b8 = &PTR__istream_013b2548;
    cin = &PTR__istream_013b2520;
    DAT_0140f4b0 = 0;
                    /* try { // try from 01039230 to 01039233 has its CatchHandler @ 01039600 */
    ios::init((ios *)&DAT_0140f4b8,(streambuf *)&DAT_0140f5c0);
    ios_base((ios_base *)&DAT_0140e898);
    DAT_0140e970 = (undefined8 *)0x0;
    DAT_0140e978 = 0;
    DAT_0140e979 = 0;
    _DAT_0140e980 = 0;
    _DAT_0140e988 = 0;
    _DAT_0140e990 = 0;
    _DAT_0140e998 = 0;
    _DAT_0140e898 = &PTR__ostream_013b21c0;
    cerr = &PTR__ostream_013b2198;
                    /* try { // try from 01039284 to 01039287 has its CatchHandler @ 01039628 */
    ios::init((ios *)&DAT_0140e898,(streambuf *)&DAT_0140f250);
    ios_base((ios_base *)&DAT_0140f618);
    _DAT_0140f6f0 = 0;
    DAT_0140f6f8 = 0;
    DAT_0140f6f9 = 0;
    _DAT_0140f700 = 0;
    _DAT_0140f708 = 0;
    _DAT_0140f710 = 0;
    _DAT_0140f718 = 0;
    _DAT_0140f618 = &PTR__ostream_013b21c0;
    clog = &PTR__ostream_013b2198;
                    /* try { // try from 010392dc to 010392df has its CatchHandler @ 01039650 */
    ios::init((ios *)&DAT_0140f618,(streambuf *)&DAT_0140f250);
    uVar4 = _stdout;
    DAT_0140e8b0 = DAT_0140e8b0 | 0x2000;
    DAT_0140f590 = &cout;
    DAT_0140e970 = &cout;
    DAT_0140eff8 = 0;
    DAT_0140f000 = 0;
    DAT_0140f008 = 0;
    DAT_0140f010 = 0;
    DAT_0140f018 = 0;
    DAT_0140f020 = 0;
    DAT_0140eff0 = &PTR__wstreambuf_013b09e0;
    locale::locale((locale *)&DAT_0140f028);
    uVar5 = _stdin;
    DAT_0140f038 = 0xffffffff;
    DAT_0140e848 = 0;
    DAT_0140e850 = 0;
    DAT_0140e858 = 0;
    DAT_0140e860 = 0;
    DAT_0140e868 = 0;
    DAT_0140e870 = 0;
    DAT_0140eff0 = &PTR__stdio_sync_filebuf_013b2438;
    DAT_0140e840 = &PTR__wstreambuf_013b09e0;
    DAT_0140f030 = uVar4;
    locale::locale((locale *)&DAT_0140e878);
    DAT_0140e9a8 = 0;
    DAT_0140e9b0 = 0;
    DAT_0140e9b8 = 0;
    DAT_0140e9c0 = 0;
    DAT_0140e9c8 = 0;
    DAT_0140e9d0 = 0;
    DAT_0140e840 = &PTR__stdio_sync_filebuf_013b2438;
    DAT_0140e888 = 0xffffffff;
    uVar4 = _stderr;
    DAT_0140e9a0 = &PTR__wstreambuf_013b09e0;
    DAT_0140e880 = uVar5;
    locale::locale((locale *)&DAT_0140e9d8);
    DAT_0140e9a0 = &PTR__stdio_sync_filebuf_013b2438;
    DAT_0140e9e8 = 0xffffffff;
    DAT_0140e9e0 = uVar4;
    ios_base((ios_base *)&DAT_0140e9f8);
    _DAT_0140ead0 = 0;
    _DAT_0140ead8 = 0;
    DAT_0140eadc = 0;
    _DAT_0140eae0 = 0;
    _DAT_0140eae8 = 0;
    _DAT_0140eaf0 = 0;
    _DAT_0140eaf8 = 0;
    _DAT_0140e9f8 = &PTR__wostream_013b2220;
    wcout = &PTR__wostream_013b21f8;
                    /* try { // try from 01039450 to 01039453 has its CatchHandler @ 0103967c */
    wios::init((wios *)&DAT_0140e9f8,(wstreambuf *)&DAT_0140eff0);
    ios_base((ios_base *)&DAT_0140f148);
    DAT_0140f220 = (undefined8 *)0x0;
    _DAT_0140f228 = 0;
    DAT_0140f22c = 0;
    _DAT_0140f230 = 0;
    _DAT_0140f238 = 0;
    _DAT_0140f240 = 0;
    _DAT_0140f248 = 0;
    _DAT_0140f148 = &PTR__wistream_013b25a8;
    wcin = &PTR__wistream_013b2580;
    DAT_0140f140 = 0;
                    /* try { // try from 010394ac to 010394af has its CatchHandler @ 010396a4 */
    wios::init((wios *)&DAT_0140f148,(wstreambuf *)&DAT_0140e840);
    ios_base((ios_base *)&DAT_0140f728);
    DAT_0140f800 = (undefined8 *)0x0;
    _DAT_0140f808 = 0;
    DAT_0140f80c = 0;
    _DAT_0140f810 = 0;
    _DAT_0140f818 = 0;
    _DAT_0140f820 = 0;
    _DAT_0140f828 = 0;
    _DAT_0140f728 = &PTR__wostream_013b2220;
    wcerr = &PTR__wostream_013b21f8;
                    /* try { // try from 010394fc to 010394ff has its CatchHandler @ 010396cc */
    wios::init((wios *)&DAT_0140f728,(wstreambuf *)&DAT_0140e9a0);
    ios_base((ios_base *)&DAT_0140edf0);
    _DAT_0140eec8 = 0;
    _DAT_0140eed0 = 0;
    DAT_0140eed4 = 0;
    _DAT_0140eed8 = 0;
    _DAT_0140eee0 = 0;
    _DAT_0140eee8 = 0;
    _DAT_0140eef0 = 0;
    _DAT_0140edf0 = &PTR__wostream_013b2220;
    wclog = &PTR__wostream_013b21f8;
                    /* try { // try from 0103954c to 0103954f has its CatchHandler @ 010395b0 */
    wios::init((wios *)&DAT_0140edf0,(wstreambuf *)&DAT_0140e9a0);
    DAT_0140f740 = DAT_0140f740 | 0x2000;
    DAT_0140f220 = &wcout;
    DAT_0140f800 = &wcout;
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(&_S_refcount,0x10);
      if (bVar2) {
        cVar1 = ExclusiveMonitorsStatus();
        _S_refcount = _S_refcount + 1;
      }
    } while (cVar1 != '\0');
  }
  return;
}

