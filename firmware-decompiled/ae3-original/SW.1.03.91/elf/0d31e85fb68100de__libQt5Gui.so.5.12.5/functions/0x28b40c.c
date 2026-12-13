// 功能：功能未能确认；可见对 QPen::widthF、adjustUnderlines 的调用。
// rea decompile_all
// name: QTextEngine::adjustUnderlines
// address: 0x28b40c
// body: available
// range: 0x28b40c-0x28b557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28b550 to 0x1df970 QTextEngine::adjustUnderlines (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextEngine::adjustUnderlines() */

void __thiscall QTextEngine::adjustUnderlines(QTextEngine *this)

{
  ItemDecoration *pIVar1;
  long lVar2;
  ItemDecoration *pIVar3;
  ItemDecoration *pIVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  if (*(int *)(*(long *)(this + 0xa0) + 4) == 0) {
    return;
  }
  FUN_00291428(this + 0xa0);
  lVar2 = *(long *)(this + 0xa0);
  lVar5 = *(long *)(lVar2 + 0x10);
  FUN_00291428(this + 0xa0);
  pIVar3 = (ItemDecoration *)(lVar2 + lVar5);
  pIVar1 = (ItemDecoration *)FUN_002867e8(*(undefined8 *)(this + 0xa0));
  dVar10 = *(double *)(pIVar3 + 0x10);
  dVar6 = (double)QPen::widthF((QPen *)(pIVar3 + 0x18));
  dVar8 = *(double *)(lVar2 + lVar5);
  pIVar4 = pIVar3;
  for (; pIVar3 != pIVar1; pIVar3 = pIVar3 + 0x20) {
    dVar9 = *(double *)pIVar3;
    dVar7 = dVar8 - dVar9;
    if (dVar7 < 0.0) {
      dVar7 = -dVar7;
    }
    if (dVar8 < 0.0) {
      dVar8 = -dVar8;
    }
    if (dVar9 < 0.0) {
      dVar9 = -dVar9;
    }
    if (dVar9 <= dVar8) {
      dVar8 = dVar9;
    }
    if (dVar8 < dVar7 * 1000000000000.0) {
      adjustUnderlines(this,pIVar4,pIVar3,dVar10,dVar6);
      dVar10 = *(double *)(pIVar3 + 0x10);
      dVar7 = (double)QPen::widthF((QPen *)(pIVar3 + 0x18));
      pIVar4 = pIVar3;
    }
    else {
      dVar8 = *(double *)(pIVar3 + 0x10);
      if (*(double *)(pIVar3 + 0x10) <= dVar10) {
        dVar8 = dVar10;
      }
      dVar7 = (double)QPen::widthF((QPen *)(pIVar3 + 0x18));
      dVar10 = dVar8;
      if (dVar7 <= dVar6) {
        dVar7 = dVar6;
      }
    }
    dVar8 = *(double *)(pIVar3 + 8);
    dVar6 = dVar7;
  }
  adjustUnderlines(this,pIVar4,pIVar3,dVar10,dVar6);
  return;
}

