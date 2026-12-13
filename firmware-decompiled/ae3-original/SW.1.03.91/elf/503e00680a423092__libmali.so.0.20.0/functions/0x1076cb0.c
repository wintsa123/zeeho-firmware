// 功能：功能未能确认；可见对 is_open、_M_seek 的调用。
// rea decompile_all
// name: std::filebuf::seekpos
// address: 0x1076cb0
// body: available
// range: 0x1076cb0-0x1076d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::filebuf::seekpos(std::fpos<__mbstate_t>, std::_Ios_Openmode) */

undefined1  [16] __thiscall
std::filebuf::seekpos(filebuf *this,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  long lVar2;
  undefined1 auVar3 [16];
  
  cVar1 = __basic_file<char>::is_open((__basic_file<char> *)(this + 0x70));
  if (cVar1 == '\0') {
    return ZEXT816(0xffffffffffffffff);
  }
  if (this[200] != (filebuf)0x0) {
    lVar2 = *(long *)(this + 0xb8);
    if (*(long *)(this + 0x10) != *(long *)(this + 8)) {
      lVar2 = lVar2 + 1;
    }
    *(undefined8 *)(this + 8) = *(undefined8 *)(this + 0xa0);
    *(long *)(this + 0xb8) = lVar2;
    *(long *)(this + 0x10) = lVar2;
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(this + 0xc0);
    this[200] = (filebuf)0x0;
  }
  auVar3 = _M_seek(this,param_2,0,param_3);
  return auVar3;
}

