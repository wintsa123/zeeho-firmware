// 功能：功能未能确认；可见对 fseeko64、ftello64 的调用。
// rea decompile_all
// name: __gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::seekpos
// address: 0x10563f0
// body: available
// range: 0x10563f0-0x1056463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* __gnu_cxx::stdio_sync_filebuf<wchar_t, std::char_traits<wchar_t>
   >::seekpos(std::fpos<__mbstate_t>, std::_Ios_Openmode) */

undefined1  [16]
__gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::seekpos
          (long *param_1,__off64_t param_2)

{
  int iVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  
  if (*(code **)(*param_1 + 0x20) != seekoff) {
    auVar3 = (**(code **)(*param_1 + 0x20))(param_1,param_2,0);
    return auVar3;
  }
  iVar1 = fseeko64((FILE *)param_1[8],param_2,0);
  uVar2 = 0xffffffffffffffff;
  if (iVar1 == 0) {
    uVar2 = ftello64((FILE *)param_1[8]);
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar2;
  return auVar3;
}

