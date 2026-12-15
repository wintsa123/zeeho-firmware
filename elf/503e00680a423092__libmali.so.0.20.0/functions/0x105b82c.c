// 功能：功能未能确认；可见对 wistream::sentry::sentry、wios::clear 的调用。
// rea decompile_all
// name: std::operator>>
// address: 0x105b82c
// body: available
// range: 0x105b82c-0x105b8eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::TEMPNAMEPLACEHOLDERVALUE(std::wistream&, wchar_t&) */

wistream * std::operator>>(wistream *param_1,wchar_t *param_2)

{
  wchar_t wVar1;
  long *plVar2;
  wchar_t *pwVar3;
  sentry local_8 [8];
  
  wistream::sentry::sentry(local_8,param_1,false);
  if (local_8[0] == (sentry)0x0) {
    return param_1;
  }
  plVar2 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xe8);
  pwVar3 = (wchar_t *)plVar2[2];
  if (pwVar3 < (wchar_t *)plVar2[3]) {
    wVar1 = *pwVar3;
    plVar2[2] = (long)(pwVar3 + 1);
  }
  else {
                    /* try { // try from 0105b8e0 to 0105b8e3 has its CatchHandler @ 0105b8ec */
    wVar1 = (**(code **)(*plVar2 + 0x50))();
  }
  if (wVar1 == L'\xffffffff') {
    wios::clear((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),
                *(uint *)((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)) + 0x20) | 6);
    return param_1;
  }
  *param_2 = wVar1;
  return param_1;
}

