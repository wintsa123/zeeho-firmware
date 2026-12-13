// 功能：功能未能确认；可见对 wios::clear、strlen 的调用。
// rea decompile_all
// name: std::operator<<
// address: 0x211608
// body: available
// range: 0x211608-0x211703 inclusive
// range: 0x211720-0x211757 inclusive
// range: 0x211768-0x2117af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x211700 to 0x1898c0 std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2117ac to 0x18bb60 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wostream& std::TEMPNAMEPLACEHOLDERVALUE(std::wostream&, char const*) */

wostream * std::operator<<(wostream *param_1,char *param_2)

{
  char cVar1;
  wchar_t wVar2;
  size_t sVar3;
  wchar_t *pwVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  long extraout_x1;
  size_t sVar8;
  
  if (param_2 == (char *)0x0) {
    wios::clear((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),
                *(uint *)((wios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)) + 0x20) | 1);
    return param_1;
  }
  sVar3 = strlen(param_2);
  if (sVar3 < 0x1fffffffffffffff) {
                    /* try { // try from 00211640 to 00211643 has its CatchHandler @ 00211754 */
    pwVar4 = operator_new__(sVar3 << 2);
    if (sVar3 != 0) {
      cVar1 = *param_2;
      plVar5 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xf0);
      if (plVar5 != (long *)0x0) {
        sVar8 = 0;
        do {
                    /* try { // try from 00211690 to 002116b3 has its CatchHandler @ 00211704 */
          wVar2 = (**(code **)(*plVar5 + 0x50))(plVar5,cVar1);
          pwVar4[sVar8] = wVar2;
          sVar8 = sVar8 + 1;
          if (sVar8 == sVar3) goto LAB_002116a4;
          cVar1 = param_2[sVar8];
          plVar5 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xf0);
        } while (plVar5 != (long *)0x0);
      }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00211700 to 00211703 has its CatchHandler @ 00211704 */
      __throw_bad_cast();
    }
LAB_002116a4:
    __ostream_insert<wchar_t,std::char_traits<wchar_t>>(param_1,pwVar4,sVar3);
    operator_delete__(pwVar4);
  }
  else {
                    /* try { // try from 00211750 to 00211753 has its CatchHandler @ 00211754 */
                    /* catch(type#1 @ 00286788) { ... } // from try @ 00211640 with catch @ 00211754
                       catch(type#1 @ 00286788) { ... } // from try @ 00211750 with catch @ 00211754
                        */
    while (__cxa_throw_bad_array_new_length(), extraout_x1 == 1) {
      __cxa_begin_catch();
      param_1 = param_1 + *(long *)(*(long *)param_1 + -0x18);
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 1;
      if ((*(uint *)(param_1 + 0x1c) & 1) == 0) {
                    /* try { // try from 00211768 to 0021176b has its CatchHandler @ 00211758 */
        __cxa_rethrow();
        break;
      }
                    /* try { // try from 0021174c to 0021174f has its CatchHandler @ 00211758 */
      __cxa_rethrow();
    }
    __cxa_begin_catch();
    lVar6 = *(long *)(*(long *)param_1 + -0x18);
    *(uint *)(param_1 + lVar6 + 0x20) = *(uint *)(param_1 + lVar6 + 0x20) | 1;
    if ((*(uint *)(param_1 + lVar6 + 0x1c) & 1) != 0) {
                    /* try { // try from 0021179c to 0021179f has its CatchHandler @ 002117a0 */
      uVar7 = __cxa_rethrow();
                    /* catch(type#2 @ 00000000) { ... } // from try @ 0021179c with catch @ 002117a0
                        */
      __cxa_end_catch();
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar7);
    }
    __cxa_end_catch();
  }
  return param_1;
}

