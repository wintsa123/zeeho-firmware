// 功能：功能未能确认；可见对 wistream::sentry::sentry、locale::locale 的调用。
// rea decompile_all
// name: std::operator>>
// address: 0x234658
// body: available
// range: 0x234658-0x234917 inclusive
// range: 0x234954-0x23495f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x234914 to 0x189590 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x23495c to 0x189590 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::TEMPNAMEPLACEHOLDERVALUE(std::wistream&, std::__cxx11::wstring&) */

wistream * std::operator>>(wistream *param_1,wstring *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  ctype *pcVar5;
  long *plVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  sentry local_208 [8];
  locale local_200 [512];
  
  wistream::sentry::sentry(local_208,param_1,false);
  if (local_208[0] == (sentry)0x0) {
    lVar4 = *(long *)param_1;
    uVar8 = 4;
  }
  else {
    lVar4 = *(long *)param_1;
    *(undefined8 *)(param_2 + 8) = 0;
    lVar9 = *(long *)(lVar4 + -0x18);
    lVar4 = *(long *)(param_1 + lVar9 + 0x10);
    **(undefined4 **)param_2 = 0;
    if (lVar4 < 1) {
      lVar4 = 0x1fffffffffffffff;
    }
    locale::locale(local_200,(locale *)(param_1 + lVar9 + 0xd0));
                    /* try { // try from 00234718 to 0023471b has its CatchHandler @ 00234960 */
    pcVar5 = use_facet<std::ctype<wchar_t>>(local_200);
    locale::~locale(local_200);
    plVar6 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xe8);
    if ((int *)plVar6[2] < (int *)plVar6[3]) {
      iVar3 = *(int *)plVar6[2];
    }
    else {
                    /* try { // try from 00234900 to 00234903 has its CatchHandler @ 00234980 */
      iVar3 = (**(code **)(*plVar6 + 0x48))();
    }
    uVar10 = 0;
    lVar9 = 0;
    uVar11 = uVar10;
    if (iVar3 != -1) {
                    /* try { // try from 0023477c to 002348c7 has its CatchHandler @ 00234918 */
      while (cVar2 = (**(code **)(*(long *)pcVar5 + 0x10))(pcVar5,0x2000,iVar3), uVar11 = uVar10,
            cVar2 == '\0') {
        if (uVar10 == 0x80) {
          if (0x1fffffffffffffffU - *(long *)(param_2 + 8) < 0x80) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00234914 to 00234917 has its CatchHandler @ 00234918 */
            __throw_length_error("basic_string::append");
          }
          __cxx11::wstring::_M_append(param_2,(wchar_t *)local_200,0x80);
          uVar11 = 1;
          uVar10 = 0;
        }
        else {
          uVar11 = uVar10 + 1;
        }
        lVar7 = *(long *)param_1;
        lVar9 = lVar9 + 1;
        *(int *)(local_200 + uVar10 * 4) = iVar3;
        plVar6 = *(long **)(param_1 + *(long *)(lVar7 + -0x18) + 0xe8);
        piVar1 = (int *)plVar6[2];
        if (piVar1 < (int *)plVar6[3]) {
          iVar3 = *piVar1;
          plVar6[2] = (long)(piVar1 + 1);
        }
        else {
          iVar3 = (**(code **)(*plVar6 + 0x50))(plVar6);
        }
        if (iVar3 == -1) break;
        if ((int *)plVar6[2] < (int *)plVar6[3]) {
          iVar3 = *(int *)plVar6[2];
        }
        else {
          iVar3 = (**(code **)(*plVar6 + 0x48))(plVar6);
        }
        if ((lVar9 == lVar4) || (uVar10 = uVar11, iVar3 == -1)) break;
      }
      if (0x1fffffffffffffffU - *(long *)(param_2 + 8) < uVar11) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0023495c to 0023495f has its CatchHandler @ 00234918 */
        __throw_length_error("basic_string::append");
      }
    }
    __cxx11::wstring::_M_append(param_2,(wchar_t *)local_200,uVar11);
    lVar4 = *(long *)param_1;
    if (iVar3 == -1) {
      uVar8 = 6;
      if (lVar9 != 0) {
        uVar8 = 2;
      }
      *(undefined8 *)(param_1 + *(long *)(lVar4 + -0x18) + 0x10) = 0;
    }
    else {
      *(undefined8 *)(param_1 + *(long *)(lVar4 + -0x18) + 0x10) = 0;
      if (lVar9 != 0) {
        return param_1;
      }
      uVar8 = 4;
    }
  }
  wios::clear((wios *)(param_1 + *(long *)(lVar4 + -0x18)),
              uVar8 | *(uint *)((wios *)(param_1 + *(long *)(lVar4 + -0x18)) + 0x20));
  return param_1;
}

