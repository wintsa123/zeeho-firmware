// 功能：构造 stdio_filebuf 对象。
// rea decompile_all
// name: __gnu_cxx::stdio_filebuf<wchar_t,std::char_traits<wchar_t>>::stdio_filebuf
// address: 0x104c944
// body: available
// range: 0x104c944-0x104c9ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* __gnu_cxx::stdio_filebuf<wchar_t, std::char_traits<wchar_t> >::stdio_filebuf(_IO_FILE*,
   std::_Ios_Openmode, unsigned long) */

void __thiscall
__gnu_cxx::stdio_filebuf<wchar_t,std::char_traits<wchar_t>>::stdio_filebuf
          (stdio_filebuf<wchar_t,std::char_traits<wchar_t>> *this,undefined8 param_1,
          undefined4 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  
  std::wfilebuf::wfilebuf((wfilebuf *)this);
  *(undefined ***)this = &PTR__stdio_filebuf_013b1ee8;
                    /* try { // try from 0104c988 to 0104c9bb has its CatchHandler @ 0104c9f0 */
  std::__basic_file<char>::sys_open((__basic_file<char> *)(this + 0x70),param_1,param_3);
  cVar1 = std::__basic_file<char>::is_open((__basic_file<char> *)(this + 0x70));
  if (cVar1 == '\0') {
    return;
  }
  *(undefined4 *)(this + 0x80) = param_3;
  *(undefined8 *)(this + 0xa8) = param_4;
  std::wfilebuf::_M_allocate_internal_buffer((wfilebuf *)this);
  uVar2 = *(undefined8 *)(this + 0xa0);
  this[0xb1] = (stdio_filebuf<wchar_t,std::char_traits<wchar_t>>)0x0;
  this[0xb2] = (stdio_filebuf<wchar_t,std::char_traits<wchar_t>>)0x0;
  *(undefined8 *)(this + 8) = uVar2;
  *(undefined8 *)(this + 0x10) = uVar2;
  *(undefined8 *)(this + 0x18) = uVar2;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  return;
}

