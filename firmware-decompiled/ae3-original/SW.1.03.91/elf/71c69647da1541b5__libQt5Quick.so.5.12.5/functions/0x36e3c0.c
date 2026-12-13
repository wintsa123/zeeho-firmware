// 功能：功能未能确认；可见对 fmod、setOffset 的调用。
// rea decompile_all
// name: QQuickPathView::positionViewAtIndex
// address: 0x36e3c0
// body: available
// range: 0x36e3c0-0x36e5db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x36e508 to 0x203b10 QQuickPathView::setOffset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPathView::positionViewAtIndex(int, int) */

void __thiscall QQuickPathView::positionViewAtIndex(QQuickPathView *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  byte bVar5;
  long lVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  lVar6 = *(long *)(this + 8);
  cVar3 = FUN_00370838(lVar6);
  if (((cVar3 == '\0') || (param_2 == 3 || 5 < (uint)param_2)) ||
     ((iVar4 = *(int *)(lVar6 + 0x2d4), param_2 == 4 &&
      ((iVar4 < 0 || (*(int *)(lVar6 + 0x3a0) <= iVar4)))))) {
    return;
  }
  iVar1 = *(int *)(lVar6 + 0x3a0);
  if (iVar4 == -1) {
    iVar4 = iVar1;
  }
  else {
    if (iVar1 < iVar4) {
      iVar4 = iVar1;
    }
  }
  dVar7 = (double)iVar4;
  iVar4 = 0;
  if (iVar1 != 0) {
    iVar4 = (param_1 + iVar1) / iVar1;
  }
  bVar5 = *(byte *)(lVar6 + 0x1b8) >> 3 & 1;
  iVar4 = (param_1 + iVar1) - iVar4 * iVar1;
  iVar2 = iVar1 - iVar4;
  if ((bVar5 == 0) || ((*(int *)(lVar6 + 0x398) == 0 && (*(int *)(lVar6 + 0x3b8) == 0)))) {
    dVar11 = (double)iVar2;
    dVar7 = fmod(dVar7 + dVar11,(double)iVar1);
    bVar5 = 0;
    dVar7 = dVar7 - 1e-12;
  }
  else {
    dVar11 = (double)(iVar2 - (int)(dVar7 * *(double *)(lVar6 + 0x388)));
    dVar7 = (dVar7 + dVar11) - 1.0;
  }
  dVar8 = *(double *)(lVar6 + 0x198);
  switch(param_2) {
  case 0:
    dVar8 = dVar11;
    break;
  case 1:
    if (dVar7 <= dVar11) {
      dVar7 = (double)*(int *)(lVar6 + 0x3a0) + dVar7;
    }
    dVar8 = (dVar11 + dVar7) * 0.5;
    if (bVar5 != 0) {
      iVar4 = FUN_00248730();
      dVar8 = (double)iVar4;
    }
    break;
  case 2:
    dVar8 = dVar7;
    break;
  case 4:
    if (((dVar11 < dVar7) && ((dVar8 < dVar11 || (dVar7 < dVar8)))) ||
       ((dVar8 < dVar11 && (dVar7 < dVar8)))) {
      dVar9 = fmod((dVar11 - dVar8) + (double)*(int *)(lVar6 + 0x3a0),
                   (double)*(int *)(lVar6 + 0x3a0));
      dVar10 = fmod((*(double *)(lVar6 + 0x198) - dVar7) + (double)*(int *)(lVar6 + 0x3a0),
                    (double)*(int *)(lVar6 + 0x3a0));
      dVar8 = dVar11;
      if (dVar10 <= dVar9) {
        dVar8 = dVar7;
      }
    }
    break;
  case 5:
    dVar8 = (double)(*(int *)(lVar6 + 0x3a0) - iVar4);
  }
  FUN_0023acf4(lVar6 + 0x200);
  setOffset(dVar8);
  return;
}

