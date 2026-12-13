// 功能：构造 wofstream 对象。
// rea decompile_all
// name: std::wofstream::wofstream
// address: 0x107b4b8
// body: available
// range: 0x107b4b8-0x107b5bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wofstream::wofstream(std::string const&, std::_Ios_Openmode) */

void __thiscall std::wofstream::wofstream(wofstream *this,undefined8 *param_1,uint param_3)

{
  ios_base *this_00;
  wfilebuf *this_01;
  long lVar1;
  
  this_00 = (ios_base *)(this + 0x100);
  ios_base::ios_base(this_00);
  *(undefined8 *)(this + 0x1d8) = 0;
  *(undefined4 *)(this + 0x1e0) = 0;
  this[0x1e4] = (wofstream)0x0;
  *(undefined8 *)(this + 0x1e8) = 0;
  *(undefined8 *)(this + 0x1f0) = 0;
  *(undefined8 *)(this + 0x1f8) = 0;
  *(undefined8 *)(this + 0x200) = 0;
  *(undefined **)this = &DAT_013b39d8;
  *(undefined **)(this + 0x100) = &DAT_013b3a00;
                    /* try { // try from 0107b520 to 0107b547 has its CatchHandler @ 0107b5c0 */
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  this_01 = (wfilebuf *)(this + 8);
  *(undefined ***)this = &PTR__wofstream_013b3a48;
  *(undefined ***)(this + 0x100) = &PTR__wofstream_013b3a70;
  wfilebuf::wfilebuf(this_01);
                    /* try { // try from 0107b550 to 0107b5ab has its CatchHandler @ 0107b5e4 */
  wios::init((wios *)this_00,(wstreambuf *)this_01);
  lVar1 = wfilebuf::open(this_01,*param_1,param_3 | 0x10);
  if (lVar1 == 0) {
    wios::clear((wios *)(this + *(long *)(*(long *)this + -0x18)),
                *(uint *)((wios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | 4);
    return;
  }
  wios::clear((wios *)(this + *(long *)(*(long *)this + -0x18)),0);
  return;
}

