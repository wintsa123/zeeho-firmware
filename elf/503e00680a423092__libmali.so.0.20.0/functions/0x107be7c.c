// 功能：析构 wfstream 对象。
// rea decompile_all
// name: std::wfstream::~wfstream
// address: 0x107be7c
// body: available
// range: 0x107be7c-0x107bf0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x107bf0c to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wfstream::~wfstream() */

void __thiscall std::wfstream::~wfstream(wfstream *this)

{
  *(undefined ***)this = &PTR__wfstream_013b3c00;
  *(undefined ***)(this + 0x110) = &PTR__wfstream_013b3c50;
  *(undefined ***)(this + 0x10) = &PTR__wfstream_013b3c28;
  *(undefined ***)(this + 0x18) = &PTR__wfilebuf_013b3890;
  wfilebuf::close((wfilebuf *)(this + 0x18));
  __basic_file<char>::~__basic_file((__basic_file<char> *)(this + 0x88));
  *(undefined ***)(this + 0x18) = &PTR__wstreambuf_013b09e0;
  locale::~locale((locale *)(this + 0x50));
  *(undefined ***)(this + 0x110) = &PTR__wios_013b1330;
  ios_base::~ios_base((ios_base *)(this + 0x110));
  operator_delete(this);
  return;
}

