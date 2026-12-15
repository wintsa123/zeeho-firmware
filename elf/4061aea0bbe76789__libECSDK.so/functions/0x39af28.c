// 功能：功能未能确认；可见对 wistream::sentry::sentry、locale::locale 的调用。
// rea decompile_all
// name: std::operator>>
// address: 0x39af28
// body: available
// range: 0x39af28-0x39b12b inclusive
// range: 0x39b1d4-0x39b1e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::TEMPNAMEPLACEHOLDERVALUE(std::wistream&, wchar_t*) */

wistream * std::operator>>(wistream *param_1,wchar_t *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  wchar_t wVar5;
  ctype *pcVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  wchar_t *pwVar11;
  long lVar12;
  sentry local_10 [8];
  locale alStack_8 [8];
  
  wistream::sentry::sentry(local_10,param_1,false);
  if (local_10[0] == (sentry)0x0) {
    lVar12 = *(long *)param_1;
    uVar7 = 4;
  }
  else {
    lVar12 = *(long *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10);
    if (lVar12 < 1) {
      lVar12 = 0x7fffffffffffffff;
    }
    locale::locale(alStack_8,(locale *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xd0));
                    /* try { // try from 0039af90 to 0039af93 has its CatchHandler @ 0039b160 */
    pcVar6 = use_facet<std::ctype<wchar_t>>(alStack_8);
    locale::~locale(alStack_8);
    plVar9 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xe8);
    if ((wchar_t *)plVar9[2] < (wchar_t *)plVar9[3]) {
      wVar5 = *(wchar_t *)plVar9[2];
    }
    else {
                    /* try { // try from 0039b0ec to 0039b0ef has its CatchHandler @ 0039b1e8 */
      wVar5 = (**(code **)(*plVar9 + 0x48))(plVar9);
    }
    lVar10 = 0;
    while (pwVar11 = param_2, lVar10 != lVar12 + -1) {
      while( true ) {
        param_2 = pwVar11;
        if (wVar5 == L'\xffffffff') goto LAB_0039b040;
                    /* try { // try from 0039aff0 to 0039aff3 has its CatchHandler @ 0039b12c */
        cVar3 = (**(code **)(*(long *)pcVar6 + 0x10))(pcVar6,0x2000,wVar5);
        if (cVar3 != '\0') goto LAB_0039b0f8;
        piVar1 = (int *)plVar9[2];
        piVar2 = (int *)plVar9[3];
        param_2 = pwVar11 + 1;
        *pwVar11 = wVar5;
        lVar10 = lVar10 + 1;
        if (piVar1 < piVar2) {
          iVar4 = *piVar1;
          plVar9[2] = (long)(piVar1 + 1);
        }
        else {
                    /* try { // try from 0039b0c0 to 0039b0d7 has its CatchHandler @ 0039b12c */
          iVar4 = (**(code **)(*plVar9 + 0x50))(plVar9);
        }
        if (iVar4 == -1) {
          lVar12 = *(long *)param_1;
          uVar7 = 2;
          *param_2 = L'\0';
          goto LAB_0039b098;
        }
        if ((wchar_t *)plVar9[3] <= (wchar_t *)plVar9[2]) break;
        wVar5 = *(wchar_t *)plVar9[2];
        pwVar11 = param_2;
        if (lVar10 == lVar12 + -1) goto LAB_0039b038;
      }
      wVar5 = (**(code **)(*plVar9 + 0x48))(plVar9);
    }
LAB_0039b038:
    if (wVar5 == L'\xffffffff') {
LAB_0039b040:
      lVar12 = *(long *)param_1;
      uVar7 = 6;
      if (lVar10 != 0) {
        uVar7 = 2;
      }
      *param_2 = L'\0';
LAB_0039b098:
      *(undefined8 *)(param_1 + *(long *)(lVar12 + -0x18) + 0x10) = 0;
    }
    else {
LAB_0039b0f8:
      lVar12 = *(long *)param_1;
      lVar8 = *(long *)(lVar12 + -0x18);
      *param_2 = L'\0';
      *(undefined8 *)(param_1 + lVar8 + 0x10) = 0;
      if (lVar10 != 0) {
        return param_1;
      }
      uVar7 = 4;
    }
  }
  wios::clear((wios *)(param_1 + *(long *)(lVar12 + -0x18)),
              uVar7 | *(uint *)((wios *)(param_1 + *(long *)(lVar12 + -0x18)) + 0x20));
  return param_1;
}

