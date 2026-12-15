// 功能：功能未能确认；可见对 wistream::sentry::sentry、wstring::_M_mutate 的调用。
// rea decompile_all
// name: std::operator>>
// address: 0x1d95c8
// body: available
// range: 0x1d95c8-0x1d9877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::TEMPNAMEPLACEHOLDERVALUE(std::wistream&, std::wstring&) */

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
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  sentry local_208 [8];
  locale local_200 [512];
  
  wistream::sentry::sentry(local_208,param_1,false);
  if (local_208[0] == (sentry)0x0) {
    lVar4 = *(long *)param_1;
    uVar8 = 4;
  }
  else {
                    /* try { // try from 001d9648 to 001d964b has its CatchHandler @ 001d9878 */
    wstring::_M_mutate(param_2,0,*(ulong *)(*(long *)param_2 + -0x18),0);
    lVar4 = *(long *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10);
    if (lVar4 < 1) {
      lVar4 = 0xffffffffffffffe;
    }
    locale::locale(local_200,(locale *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xd0));
                    /* try { // try from 001d9680 to 001d9683 has its CatchHandler @ 001d98d8 */
    pcVar5 = use_facet<std::ctype<wchar_t>>(local_200);
    locale::~locale(local_200);
    plVar6 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xe8);
    if ((int *)plVar6[2] < (int *)plVar6[3]) {
      iVar3 = *(int *)plVar6[2];
    }
    else {
                    /* try { // try from 001d9838 to 001d983b has its CatchHandler @ 001d9924 */
      iVar3 = (**(code **)(*plVar6 + 0x48))();
    }
    if (iVar3 == -1) {
                    /* try { // try from 001d9850 to 001d9853 has its CatchHandler @ 001d990c */
      wstring::append(param_2,(wchar_t *)local_200,0);
      lVar4 = *(long *)param_1;
      uVar8 = 6;
      *(undefined8 *)(param_1 + *(long *)(lVar4 + -0x18) + 0x10) = 0;
    }
    else {
      lVar11 = 0;
      uVar9 = 0;
      while( true ) {
                    /* try { // try from 001d96e4 to 001d980f has its CatchHandler @ 001d98c0 */
        cVar2 = (**(code **)(*(long *)pcVar5 + 0x10))(pcVar5,0x2000,iVar3);
        uVar10 = uVar9;
        if (cVar2 != '\0') break;
        if (uVar9 == 0x80) {
          wstring::append(param_2,(wchar_t *)local_200,0x80);
          uVar10 = 1;
          uVar9 = 0;
        }
        else {
          uVar10 = uVar9 + 1;
        }
        lVar7 = *(long *)param_1;
        lVar11 = lVar11 + 1;
        *(int *)(local_200 + uVar9 * 4) = iVar3;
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
        if ((lVar11 == lVar4) || (uVar9 = uVar10, iVar3 == -1)) break;
      }
      wstring::append(param_2,(wchar_t *)local_200,uVar10);
      lVar4 = *(long *)param_1;
      if (iVar3 == -1) {
        *(undefined8 *)(param_1 + *(long *)(lVar4 + -0x18) + 0x10) = 0;
        uVar8 = 6;
        if (lVar11 != 0) {
          uVar8 = 2;
        }
      }
      else {
        *(undefined8 *)(param_1 + *(long *)(lVar4 + -0x18) + 0x10) = 0;
        if (lVar11 != 0) {
          return param_1;
        }
        uVar8 = 4;
      }
    }
  }
  wios::clear((wios *)(param_1 + *(long *)(lVar4 + -0x18)),
              uVar8 | *(uint *)((wios *)(param_1 + *(long *)(lVar4 + -0x18)) + 0x20));
  return param_1;
}

