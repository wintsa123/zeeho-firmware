// 功能：功能未能确认；可见对 wios::clear、strlen 的调用。
// rea decompile_all
// name: std::operator<<
// address: 0x105105c
// body: available
// range: 0x105105c-0x105114b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1051148 to 0x107c56c std::__throw_bad_cast (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wostream& std::TEMPNAMEPLACEHOLDERVALUE(std::wostream&, char const*) */

wostream * std::operator<<(wostream *param_1,char *param_2)

{
  char cVar1;
  wchar_t wVar2;
  size_t sVar3;
  ulong uVar4;
  wchar_t *pwVar5;
  long *plVar6;
  size_t sVar7;
  
  if (param_2 == (char *)0x0) {
    wios::clear((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),
                *(uint *)((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)) + 0x20) | 1);
  }
  else {
    sVar3 = strlen(param_2);
    uVar4 = sVar3 << 2;
    if (0x1fc0000000000000 < sVar3) {
      uVar4 = 0xffffffffffffffff;
    }
                    /* try { // try from 01051098 to 0105109b has its CatchHandler @ 01051194 */
    pwVar5 = operator_new__(uVar4);
    if (sVar3 != 0) {
      sVar7 = 0;
      cVar1 = *param_2;
      plVar6 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xf0);
      while( true ) {
        if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 01051148 to 0105114b has its CatchHandler @ 0105114c */
          __throw_bad_cast();
        }
                    /* try { // try from 010510e4 to 01051107 has its CatchHandler @ 0105114c */
        wVar2 = (**(code **)(*plVar6 + 0x50))(plVar6,cVar1);
        pwVar5[sVar7] = wVar2;
        sVar7 = sVar7 + 1;
        if (sVar7 == sVar3) break;
        cVar1 = param_2[sVar7];
        plVar6 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xf0);
      }
    }
    __ostream_insert<wchar_t,std::char_traits<wchar_t>>(param_1,pwVar5,sVar3);
    operator_delete__(pwVar5);
  }
  return param_1;
}

