// 功能：功能未能确认；可见对 sentry::sentry、__throw_bad_cast 的调用。
// rea decompile_all
// name: std::wostream::_M_insert<unsigned_long_long>
// address: 0x211eb0
// body: available
// range: 0x211eb0-0x211fb7 inclusive
// range: 0x211fe4-0x211fe7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x211fb4 to 0x1898c0 std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x211fe4 to 0x1898c0 std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wostream& std::wostream::_M_insert<unsigned long long>(unsigned long long) */

wostream * __thiscall std::wostream::_M_insert<unsigned_long_long>(wostream *this,ulonglong param_1)

{
  wostream *pwVar1;
  undefined4 uVar2;
  long *plVar3;
  ulong extraout_x1;
  long *plVar4;
  long lVar5;
  sentry local_10 [16];
  
  sentry::sentry(local_10,this);
  if (local_10[0] != (sentry)0x0) {
    pwVar1 = this + *(long *)(*(long *)this + -0x18);
    plVar4 = *(long **)(pwVar1 + 0xf8);
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00211fb4 to 00211fb7 has its CatchHandler @ 00211fb8 */
      __throw_bad_cast();
    }
    lVar5 = *(long *)(pwVar1 + 0xe8);
    if (pwVar1[0xe4] == (wostream)0x0) {
      plVar3 = *(long **)(pwVar1 + 0xf0);
      if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00211fe4 to 00211fe7 has its CatchHandler @ 00211fb8 */
        __throw_bad_cast();
      }
                    /* try { // try from 00211f28 to 00211f5b has its CatchHandler @ 00211fb8 */
      uVar2 = (**(code **)(*plVar3 + 0x50))(plVar3,0x20);
      *(undefined4 *)(pwVar1 + 0xe0) = uVar2;
      pwVar1[0xe4] = (wostream)0x1;
    }
    else {
      uVar2 = *(undefined4 *)(pwVar1 + 0xe0);
    }
    (**(code **)(*plVar4 + 0x30))(plVar4,lVar5,lVar5 == 0,pwVar1,uVar2,param_1);
    if ((extraout_x1 & 0xff) != 0) {
                    /* try { // try from 00211fac to 00211faf has its CatchHandler @ 00211fe8 */
      wios::clear((wios *)(this + *(long *)(*(long *)this + -0x18)),
                  *(uint *)((wios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | 1);
    }
  }
  sentry::~sentry(local_10);
  return this;
}

