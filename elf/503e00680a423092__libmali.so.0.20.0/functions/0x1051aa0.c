// 功能：功能未能确认；可见对 sentry::sentry、__throw_bad_cast 的调用。
// rea decompile_all
// name: std::wostream::_M_insert<unsigned_long_long>
// address: 0x1051aa0
// body: available
// range: 0x1051aa0-0x1051c0f inclusive
// range: 0x1051c40-0x1051c43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1051c0c to 0x107c56c std::__throw_bad_cast (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1051c40 to 0x107c56c std::__throw_bad_cast (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wostream& std::wostream::_M_insert<unsigned long long>(unsigned long long) */

wostream * __thiscall std::wostream::_M_insert<unsigned_long_long>(wostream *this,ulonglong param_1)

{
  wostream *pwVar1;
  wios *pwVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  long *plVar6;
  uint extraout_w1;
  long *plVar7;
  long lVar8;
  sentry local_10 [8];
  long *local_8;
  
  sentry::sentry(local_10,this);
  if (local_10[0] != (sentry)0x0) {
    pwVar1 = this + *(long *)(*(long *)this + -0x18);
    plVar7 = *(long **)(pwVar1 + 0xf8);
    if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 01051c0c to 01051c0f has its CatchHandler @ 01051c10 */
      __throw_bad_cast();
    }
    lVar8 = *(long *)(pwVar1 + 0xe8);
    if (pwVar1[0xe4] == (wostream)0x0) {
      plVar6 = *(long **)(pwVar1 + 0xf0);
      if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 01051c40 to 01051c43 has its CatchHandler @ 01051c10 */
        __throw_bad_cast();
      }
                    /* try { // try from 01051bb8 to 01051bbb has its CatchHandler @ 01051c10 */
      uVar5 = (**(code **)(*plVar6 + 0x50))(plVar6,0x20);
      *(undefined4 *)(pwVar1 + 0xe0) = uVar5;
      pwVar1[0xe4] = (wostream)0x1;
    }
    else {
      uVar5 = *(undefined4 *)(pwVar1 + 0xe0);
    }
                    /* try { // try from 01051b20 to 01051b23 has its CatchHandler @ 01051c10 */
    (**(code **)(*plVar7 + 0x30))(plVar7,lVar8,lVar8 == 0,pwVar1,uVar5,param_1);
    if ((extraout_w1 & 0xff) != 0) {
                    /* try { // try from 01051b44 to 01051b47 has its CatchHandler @ 01051c44 */
      wios::clear((wios *)(this + *(long *)(*(long *)this + -0x18)),
                  *(uint *)((wios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | 1);
    }
  }
  plVar7 = local_8;
  lVar8 = *(long *)(*local_8 + -0x18);
  if (((((*(uint *)((long)local_8 + lVar8 + 0x18) >> 0xd & 1) == 0) ||
       (cVar3 = uncaught_exception(), cVar3 != '\0')) ||
      (plVar7 = *(long **)((long)plVar7 + lVar8 + 0xe8), plVar7 == (long *)0x0)) ||
     (iVar4 = (**(code **)(*plVar7 + 0x30))(), iVar4 != -1)) {
    return this;
  }
  pwVar2 = (wios *)((long)local_8 + *(long *)(*local_8 + -0x18));
  wios::clear(pwVar2,*(uint *)(pwVar2 + 0x20) | 1);
  return this;
}

