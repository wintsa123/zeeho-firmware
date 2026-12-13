// 功能：功能未能确认；可见对 strtold_l、__gttf2 的调用。
// rea decompile_all
// name: std::__convert_to_v<long_double>
// address: 0x104a8b0
// body: available
// range: 0x104a8b0-0x104a977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__convert_to_v<long double>(char const*, long double&, std::_Ios_Iostate&,
   __locale_struct* const&) */

void std::__convert_to_v<long_double>
               (char *param_1,longdouble *param_2,_Ios_Iostate *param_3,__locale_struct **param_4)

{
  int iVar1;
  double dVar2;
  longdouble extraout_var;
  longdouble lVar3;
  char *local_8;
  
  dVar2 = strtold_l(param_1,&local_8,*param_4);
  param_2[1] = extraout_var;
  *param_2 = (longdouble)dVar2;
  if ((local_8 == param_1) || (*local_8 != '\0')) {
    param_2[1] = 0.0;
    *param_2 = 0.0;
    *(undefined4 *)param_3 = 4;
    return;
  }
  lVar3 = NAN;
  iVar1 = __gttf2();
  if (iVar1 < 1) {
    lVar3 = -NAN;
    iVar1 = __lttf2(dVar2,0xffffffffffffffff);
    if (-1 < iVar1) {
      return;
    }
  }
  *param_2 = -NAN;
  param_2[1] = lVar3;
  *(undefined4 *)param_3 = 4;
  return;
}

