// 功能：构造 ctype 对象。
// rea decompile_all
// name: std::ctype<char>::ctype
// address: 0x107f27c
// body: available
// range: 0x107f27c-0x107f323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x107f318 to 0x209280 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ctype<char>::ctype(unsigned short const*, bool, unsigned long) */

void __thiscall
std::ctype<char>::ctype(ctype<char> *this,ushort *param_1,bool param_2,ulong param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *(uint *)(this + 8) = (uint)(param_3 != 0);
  *(undefined ***)this = &PTR__ctype_013b1fd0;
                    /* try { // try from 0107f2b4 to 0107f2b7 has its CatchHandler @ 0107f324 */
  lVar1 = locale::facet::_S_get_c_locale();
  uVar3 = *(undefined8 *)(lVar1 + 0x78);
  uVar2 = *(undefined8 *)(lVar1 + 0x70);
  *(long *)(this + 0x10) = lVar1;
  *(undefined8 *)(this + 0x20) = uVar3;
  this[0x18] = (ctype<char>)(param_2 && param_1 != (ushort *)0x0);
  *(undefined8 *)(this + 0x28) = uVar2;
  if (param_1 == (ushort *)0x0) {
    param_1 = *(ushort **)(lVar1 + 0x68);
  }
  *(ushort **)(this + 0x30) = param_1;
  this[0x38] = (ctype<char>)0x0;
  this[0x239] = (ctype<char>)0x0;
  memset(this + 0x39,0,0x100);
  memset(this + 0x139,0,0x100);
  return;
}

