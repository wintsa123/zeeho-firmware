// 功能：功能未能确认；可见对 sentry::sentry、__throw_bad_cast 的调用。
// rea decompile_all
// name: std::wistream::operator>>
// address: 0x1059fe0
// body: available
// range: 0x1059fe0-0x105a0d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x105a0d4 to 0x107c56c std::__throw_bad_cast (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wistream::TEMPNAMEPLACEHOLDERVALUE(int&) */

wistream * __thiscall std::wistream::operator>>(wistream *this,int *param_1)

{
  wistream *pwVar1;
  long *plVar2;
  sentry local_10 [4];
  uint local_c;
  long local_8;
  
  sentry::sentry(local_10,this,false);
  if (local_10[0] != (sentry)0x0) {
    local_c = 0;
    pwVar1 = this + *(long *)(*(long *)this + -0x18);
    plVar2 = *(long **)(pwVar1 + 0x100);
    if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0105a0d4 to 0105a0d7 has its CatchHandler @ 0105a0d8 */
      __throw_bad_cast();
    }
                    /* try { // try from 0105a044 to 0105a047 has its CatchHandler @ 0105a0d8 */
    (**(code **)(*plVar2 + 0x18))
              (plVar2,*(undefined8 *)(pwVar1 + 0xe8),0xffffffff,0,0xffffffff,pwVar1,&local_c,
               &local_8);
    if (local_8 < -0x80000000) {
      *param_1 = -0x80000000;
    }
    else {
      if (local_8 < 0x80000000) {
        *param_1 = (int)local_8;
        if (local_c == 0) {
          return this;
        }
        goto LAB_0105a09c;
      }
      *param_1 = 0x7fffffff;
    }
    local_c = local_c | 4;
    if (local_c != 0) {
LAB_0105a09c:
      wios::clear((wios *)(this + *(long *)(*(long *)this + -0x18)),
                  local_c | *(uint *)((wios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20));
      return this;
    }
  }
  return this;
}

