// 功能：功能未能确认；可见对 Init::Init、locale 的调用。
// rea decompile_all
// name: std::ios_base::sync_with_stdio
// address: 0x10397a4
// body: available
// range: 0x10397a4-0x1039a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::ios_base::sync_with_stdio(bool) */

byte std::ios_base::sync_with_stdio(bool param_1)

{
  byte bVar1;
  Init aIStack_8 [8];
  
  bVar1 = Init::_S_synced_with_stdio;
  if (param_1 < Init::_S_synced_with_stdio) {
    Init::Init(aIStack_8);
    DAT_0140f830 = &PTR__streambuf_013b0960;
    Init::_S_synced_with_stdio = param_1;
    locale::~locale((locale *)&DAT_0140f868);
    DAT_0140f5c0 = &PTR__streambuf_013b0960;
    locale::~locale((locale *)&DAT_0140f5f8);
    DAT_0140f250 = &PTR__streambuf_013b0960;
    locale::~locale((locale *)&DAT_0140f288);
    DAT_0140eff0 = &PTR__wstreambuf_013b09e0;
    locale::~locale((locale *)&DAT_0140f028);
    DAT_0140e840 = &PTR__wstreambuf_013b09e0;
    locale::~locale((locale *)&DAT_0140e878);
    DAT_0140e9a0 = &PTR__wstreambuf_013b09e0;
    locale::~locale((locale *)&DAT_0140e9d8);
                    /* try { // try from 010398ac to 010399e3 has its CatchHandler @ 01039a08 */
    __gnu_cxx::stdio_filebuf<char,std::char_traits<char>>::stdio_filebuf
              ((stdio_filebuf<char,std::char_traits<char>> *)&DAT_0140ebf8,_stdout,0x10,0x2000);
    __gnu_cxx::stdio_filebuf<char,std::char_traits<char>>::stdio_filebuf
              ((stdio_filebuf<char,std::char_traits<char>> *)&DAT_0140f2a0,_stdin,8,0x2000);
    __gnu_cxx::stdio_filebuf<char,std::char_traits<char>>::stdio_filebuf
              ((stdio_filebuf<char,std::char_traits<char>> *)&DAT_0140f040,_stderr,0x10,0x2000);
    ios::rdbuf((ios *)&DAT_0140f3a0,(streambuf *)&DAT_0140ebf8);
    ios::rdbuf((ios *)&DAT_0140f4b8,(streambuf *)&DAT_0140f2a0);
    ios::rdbuf((ios *)&DAT_0140e898,(streambuf *)&DAT_0140f040);
    ios::rdbuf((ios *)&DAT_0140f618,(streambuf *)&DAT_0140f040);
    __gnu_cxx::stdio_filebuf<wchar_t,std::char_traits<wchar_t>>::stdio_filebuf
              ((stdio_filebuf<wchar_t,std::char_traits<wchar_t>> *)&DAT_0140eef8,_stdout,0x10,0x2000
              );
    __gnu_cxx::stdio_filebuf<wchar_t,std::char_traits<wchar_t>>::stdio_filebuf
              ((stdio_filebuf<wchar_t,std::char_traits<wchar_t>> *)&DAT_0140eb00,_stdin,8,0x2000);
    __gnu_cxx::stdio_filebuf<wchar_t,std::char_traits<wchar_t>>::stdio_filebuf
              ((stdio_filebuf<wchar_t,std::char_traits<wchar_t>> *)&DAT_0140ecf0,_stderr,0x10,0x2000
              );
    wios::rdbuf((wios *)&DAT_0140e9f8,(wstreambuf *)&DAT_0140eef8);
    wios::rdbuf((wios *)&DAT_0140f148,(wstreambuf *)&DAT_0140eb00);
    wios::rdbuf((wios *)&DAT_0140f728,(wstreambuf *)&DAT_0140ecf0);
    wios::rdbuf((wios *)&DAT_0140edf0,(wstreambuf *)&DAT_0140ecf0);
    Init::~Init(aIStack_8);
    return bVar1;
  }
  return Init::_S_synced_with_stdio;
}

