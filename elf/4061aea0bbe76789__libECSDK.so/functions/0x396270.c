// 功能：功能未能确认；可见对 sentry::sentry、__throw_bad_cast 的调用。
// rea decompile_all
// name: std::istream::operator>>
// address: 0x396270
// body: available
// range: 0x396270-0x396363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x396360 to 0x1e7540 std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istream::TEMPNAMEPLACEHOLDERVALUE(short&) */

istream * __thiscall std::istream::operator>>(istream *this,short *param_1)

{
  istream *piVar1;
  long *plVar2;
  sentry local_10 [4];
  uint local_c;
  long local_8;
  
  sentry::sentry(local_10,this,false);
  if (local_10[0] != (sentry)0x0) {
    local_c = 0;
    piVar1 = this + *(long *)(*(long *)this + -0x18);
    plVar2 = *(long **)(piVar1 + 0x100);
    if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00396360 to 00396363 has its CatchHandler @ 00396364 */
      __throw_bad_cast();
    }
                    /* try { // try from 003962d4 to 003962d7 has its CatchHandler @ 00396364 */
    (**(code **)(*plVar2 + 0x18))
              (plVar2,*(undefined8 *)(piVar1 + 0xe8),0xffffffff,0,0xffffffff,piVar1,&local_c,
               &local_8);
    if (local_8 < -0x8000) {
      *param_1 = -0x8000;
    }
    else {
      if (local_8 < 0x8000) {
        *param_1 = (short)local_8;
        if (local_c == 0) {
          return this;
        }
        goto LAB_00396328;
      }
      *param_1 = 0x7fff;
    }
    local_c = local_c | 4;
    if (local_c != 0) {
LAB_00396328:
      ios::clear((ios *)(this + *(long *)(*(long *)this + -0x18)),
                 local_c | *(uint *)((ios *)(this + *(long *)(*(long *)this + -0x18)) + 0x20));
      return this;
    }
  }
  return this;
}

