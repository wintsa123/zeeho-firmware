// 功能：功能未能确认；可见对 sentry::sentry、__throw_bad_cast 的调用。
// rea decompile_all
// name: std::ostream::_M_insert<unsigned_long_long>
// address: 0x104f448
// body: available
// range: 0x104f448-0x104f5e7 inclusive
// range: 0x104f618-0x104f61b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x104f5e4 to 0x107c56c std::__throw_bad_cast (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x104f618 to 0x107c56c std::__throw_bad_cast (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ostream& std::ostream::_M_insert<unsigned long long>(unsigned long long) */

ostream * __thiscall std::ostream::_M_insert<unsigned_long_long>(ostream *this,ulonglong param_1)

{
  ostream *poVar1;
  ios *piVar2;
  char cVar3;
  ostream oVar4;
  int iVar5;
  uint extraout_w1;
  long *plVar6;
  long lVar7;
  ctype<char> *this_00;
  sentry local_10 [8];
  long *local_8;
  
  sentry::sentry(local_10,this);
  if (local_10[0] != (sentry)0x0) {
    poVar1 = this + *(long *)(*(long *)this + -0x18);
    plVar6 = *(long **)(poVar1 + 0xf8);
    if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0104f5e4 to 0104f5e7 has its CatchHandler @ 0104f5e8 */
      __throw_bad_cast();
    }
    lVar7 = *(long *)(poVar1 + 0xe8);
    if (poVar1[0xe1] == (ostream)0x0) {
      this_00 = *(ctype<char> **)(poVar1 + 0xf0);
      if (this_00 == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0104f618 to 0104f61b has its CatchHandler @ 0104f5e8 */
        __throw_bad_cast();
      }
      if (this_00[0x38] == (ctype<char>)0x0) {
                    /* try { // try from 0104f574 to 0104f59f has its CatchHandler @ 0104f5e8 */
        ctype<char>::_M_widen_init(this_00);
        oVar4 = (ostream)0x20;
        if (*(code **)(*(long *)this_00 + 0x30) != ctype<char>::do_widen) {
          oVar4 = (ostream)(**(code **)(*(long *)this_00 + 0x30))(this_00,0x20);
        }
      }
      else {
        oVar4 = *(ostream *)(this_00 + 0x59);
      }
      poVar1[0xe0] = oVar4;
      poVar1[0xe1] = (ostream)0x1;
    }
    else {
      oVar4 = poVar1[0xe0];
    }
                    /* try { // try from 0104f4c8 to 0104f4cb has its CatchHandler @ 0104f5e8 */
    (**(code **)(*plVar6 + 0x30))(plVar6,lVar7,lVar7 == 0,poVar1,oVar4,param_1);
    if ((extraout_w1 & 0xff) != 0) {
                    /* try { // try from 0104f4ec to 0104f4ef has its CatchHandler @ 0104f61c */
      ios::clear((ios *)(this + *(long *)(*(long *)this + -0x18)),
                 *(uint *)((ios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | 1);
    }
  }
  plVar6 = local_8;
  lVar7 = *(long *)(*local_8 + -0x18);
  if (((((*(uint *)((long)local_8 + lVar7 + 0x18) >> 0xd & 1) == 0) ||
       (cVar3 = uncaught_exception(), cVar3 != '\0')) ||
      (plVar6 = *(long **)((long)plVar6 + lVar7 + 0xe8), plVar6 == (long *)0x0)) ||
     (iVar5 = (**(code **)(*plVar6 + 0x30))(), iVar5 != -1)) {
    return this;
  }
  piVar2 = (ios *)((long)local_8 + *(long *)(*local_8 + -0x18));
  ios::clear(piVar2,*(uint *)(piVar2 + 0x20) | 1);
  return this;
}

