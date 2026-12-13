// 功能：功能未能确认；可见对 _M_put、wcslen 的调用。
// rea decompile_all
// name: std::time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
// address: 0x1062000
// body: available
// range: 0x1062000-0x10620f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_put(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   tm const*, char, char) const */

undefined1  [16]
std::time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
          (undefined8 param_1,long *param_2,char param_3,long param_4,undefined8 param_5,tm *param_6
          ,byte param_7,byte param_8)

{
  ctype *pcVar1;
  __timepunct *this;
  size_t sVar2;
  long lVar3;
  undefined1 auVar4 [16];
  wchar_t local_210;
  uint local_20c;
  uint local_208;
  undefined4 local_204;
  wchar_t awStack_200 [128];
  
  pcVar1 = use_facet<std::ctype<wchar_t>>((locale *)(param_4 + 0xd0));
  this = use_facet<std::__timepunct<wchar_t>>((locale *)(param_4 + 0xd0));
  local_210 = (**(code **)(*(long *)pcVar1 + 0x50))(pcVar1,0x25);
  if (param_8 == 0) {
    local_208 = 0;
    local_20c = (uint)param_7;
  }
  else {
    local_204 = 0;
    local_20c = (uint)param_8;
    local_208 = (uint)param_7;
  }
  __timepunct<wchar_t>::_M_put((__timepunct<wchar_t> *)this,awStack_200,0x80,&local_210,param_6);
  sVar2 = wcslen(awStack_200);
  if (param_3 == '\0') {
    lVar3 = (**(code **)(*param_2 + 0x60))(param_2,awStack_200,(long)(int)sVar2);
    param_3 = (int)sVar2 != lVar3;
  }
  auVar4[8] = param_3;
  auVar4._0_8_ = param_2;
  auVar4._9_7_ = 0;
  return auVar4;
}

