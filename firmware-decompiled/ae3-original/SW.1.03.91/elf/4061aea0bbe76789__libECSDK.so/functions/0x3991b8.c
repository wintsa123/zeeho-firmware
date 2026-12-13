// 功能：构造 sentry 对象。
// rea decompile_all
// name: std::wistream::sentry::sentry
// address: 0x3991b8
// body: available
// range: 0x3991b8-0x3992ef inclusive
// range: 0x399318-0x3993b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3992c0 to 0x1ea6d0 std::wios::clear (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x399350 to 0x1ea6d0 std::wios::clear (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3993b0 to 0x1e7540 std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wistream::sentry::sentry(std::wistream&, bool) */

void __thiscall std::wistream::sentry::sentry(sentry *this,wistream *param_1,bool param_2)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  wistream *pwVar7;
  long *plVar8;
  long *plVar9;
  
  lVar6 = *(long *)param_1;
  *this = (sentry)0x0;
  pwVar7 = param_1 + *(long *)(lVar6 + -0x18);
  uVar2 = *(uint *)(pwVar7 + 0x20);
  if (uVar2 == 0) {
    if (*(wostream **)(pwVar7 + 0xd8) == (wostream *)0x0) {
      if ((param_2) || ((*(uint *)(pwVar7 + 0x18) >> 0xc & 1) == 0)) goto LAB_003992d0;
    }
    else {
                    /* try { // try from 003991fc to 0039929f has its CatchHandler @ 003993b4 */
      wostream::flush(*(wostream **)(pwVar7 + 0xd8));
      pwVar7 = param_1 + *(long *)(*(long *)param_1 + -0x18);
      if ((param_2) || ((*(uint *)(pwVar7 + 0x18) >> 0xc & 1) == 0)) {
LAB_00399324:
        if (*(uint *)(pwVar7 + 0x20) != 0) {
          wios::clear((wios *)pwVar7,*(uint *)(pwVar7 + 0x20) | 4);
          return;
        }
LAB_003992d0:
        *this = (sentry)0x1;
        return;
      }
    }
    plVar8 = *(long **)(pwVar7 + 0xe8);
    if ((int *)plVar8[2] < (int *)plVar8[3]) {
      iVar4 = *(int *)plVar8[2];
    }
    else {
      iVar4 = (**(code **)(*plVar8 + 0x48))(plVar8);
      pwVar7 = param_1 + *(long *)(*(long *)param_1 + -0x18);
    }
    plVar9 = *(long **)(pwVar7 + 0xf0);
    if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    if (iVar4 != -1) {
      do {
        cVar3 = (**(code **)(*plVar9 + 0x10))(plVar9,0x2000);
        if (cVar3 == '\0') {
          pwVar7 = param_1 + *(long *)(*(long *)param_1 + -0x18);
          goto LAB_00399324;
        }
        piVar1 = (int *)plVar8[2];
        if (piVar1 < (int *)plVar8[3]) {
          iVar4 = *piVar1;
          plVar8[2] = (long)(piVar1 + 1);
        }
        else {
          iVar4 = (**(code **)(*plVar8 + 0x50))(plVar8);
        }
        if (iVar4 == -1) break;
        if ((int *)plVar8[2] < (int *)plVar8[3]) {
          iVar4 = *(int *)plVar8[2];
        }
        else {
                    /* try { // try from 00399380 to 003993b3 has its CatchHandler @ 003993b4 */
          iVar4 = (**(code **)(*plVar8 + 0x48))(plVar8);
        }
      } while (iVar4 != -1);
      pwVar7 = param_1 + *(long *)(*(long *)param_1 + -0x18);
    }
    uVar5 = 2;
    uVar2 = *(uint *)(pwVar7 + 0x20);
  }
  else {
    uVar5 = 0;
  }
  wios::clear((wios *)pwVar7,uVar5 | uVar2 | 4);
  return;
}

