// 功能：构造 sentry 对象。
// rea decompile_all
// name: std::istream::sentry::sentry
// address: 0x396038
// body: available
// range: 0x396038-0x396163 inclusive
// range: 0x396188-0x39620f inclusive
// range: 0x39623c-0x396243 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x39613c to 0x1ee5d0 std::ios::clear (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3961bc to 0x1ee5d0 std::ios::clear (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x39620c to 0x1e7540 std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::istream::sentry::sentry(std::istream&, bool) */

void __thiscall std::istream::sentry::sentry(sentry *this,istream *param_1,bool param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  byte *pbVar4;
  uint uVar5;
  long lVar6;
  byte *pbVar7;
  istream *piVar8;
  long *plVar9;
  
  lVar6 = *(long *)param_1;
  *this = (sentry)0x0;
  piVar8 = param_1 + *(long *)(lVar6 + -0x18);
  uVar1 = *(uint *)(piVar8 + 0x20);
  if (uVar1 != 0) {
    uVar5 = 0;
    goto LAB_00396128;
  }
  if (*(ostream **)(piVar8 + 0xd8) == (ostream *)0x0) {
    if ((param_2) || ((*(uint *)(piVar8 + 0x18) >> 0xc & 1) == 0)) goto LAB_0039614c;
LAB_00396090:
    plVar9 = *(long **)(piVar8 + 0xe8);
    if ((byte *)plVar9[2] < (byte *)plVar9[3]) {
      lVar6 = *(long *)(piVar8 + 0xf0);
      uVar3 = (ulong)*(byte *)plVar9[2];
      if (lVar6 == 0) {
LAB_0039620c:
                    /* WARNING: Subroutine does not return */
        __throw_bad_cast();
      }
    }
    else {
      uVar3 = (**(code **)(*plVar9 + 0x48))(plVar9);
      piVar8 = param_1 + *(long *)(*(long *)param_1 + -0x18);
      lVar6 = *(long *)(piVar8 + 0xf0);
      if (lVar6 == 0) goto LAB_0039620c;
      if ((int)uVar3 == -1) {
LAB_00396114:
        uVar5 = 2;
        uVar1 = *(uint *)(piVar8 + 0x20);
LAB_00396128:
        ios::clear((ios *)piVar8,uVar5 | uVar1 | 4);
        return;
      }
    }
    if ((*(ushort *)(*(long *)(lVar6 + 0x30) + (uVar3 & 0xff) * 2) >> 0xd & 1) != 0) {
      do {
        pbVar4 = (byte *)plVar9[3];
        if (pbVar4 <= (byte *)plVar9[2]) {
          iVar2 = (**(code **)(*plVar9 + 0x50))(plVar9);
          if (iVar2 != -1) {
            pbVar7 = (byte *)plVar9[2];
            pbVar4 = (byte *)plVar9[3];
            goto LAB_003960c8;
          }
LAB_00396108:
          piVar8 = param_1 + *(long *)(*(long *)param_1 + -0x18);
          goto LAB_00396114;
        }
        pbVar7 = (byte *)plVar9[2] + 1;
        plVar9[2] = (long)pbVar7;
LAB_003960c8:
        if (pbVar7 < pbVar4) {
          uVar3 = (ulong)*pbVar7;
        }
        else {
                    /* try { // try from 003961cc to 0039620f has its CatchHandler @ 00396210 */
          uVar3 = (**(code **)(*plVar9 + 0x48))(plVar9);
          if ((int)uVar3 == -1) goto LAB_00396108;
        }
      } while ((*(ushort *)(*(long *)(lVar6 + 0x30) + (uVar3 & 0xff) * 2) >> 0xd & 1) != 0);
      piVar8 = param_1 + *(long *)(*(long *)param_1 + -0x18);
    }
  }
  else {
                    /* try { // try from 00396074 to 003960ff has its CatchHandler @ 00396210 */
    ostream::flush(*(ostream **)(piVar8 + 0xd8));
    piVar8 = param_1 + *(long *)(*(long *)param_1 + -0x18);
    if ((!param_2) && ((*(uint *)(piVar8 + 0x18) >> 0xc & 1) != 0)) goto LAB_00396090;
  }
  if (*(uint *)(piVar8 + 0x20) != 0) {
    ios::clear((ios *)piVar8,*(uint *)(piVar8 + 0x20) | 4);
    return;
  }
LAB_0039614c:
  *this = (sentry)0x1;
  return;
}

