// 功能：功能未能确认；可见对 QQuickItem::componentComplete、fmod 的调用。
// rea decompile_all
// name: QQuickPathView::componentComplete
// address: 0x370250
// body: available
// range: 0x370250-0x370343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x370330 to 0x20a8a0 QQuickPathView::countChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPathView::componentComplete() */

void __thiscall QQuickPathView::componentComplete(QQuickPathView *this)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  double dVar9;
  
  lVar8 = *(long *)(this + 8);
  lVar1 = lVar8 + 0x2f8;
  lVar6 = FUN_002375c8(lVar1);
  if ((lVar6 != 0) && ((*(byte *)(lVar8 + 0x1b8) >> 1 & 1) != 0)) {
    plVar7 = (long *)FUN_002375c8(lVar1);
    (**(code **)(*plVar7 + 0xb8))();
  }
  QQuickItem::componentComplete((QQuickItem *)this);
  lVar6 = FUN_002375c8(lVar1);
  if (lVar6 != 0) {
    plVar7 = (long *)FUN_002375c8(lVar1);
    iVar5 = (**(code **)(*plVar7 + 0x60))();
    *(int *)(lVar8 + 0x3a0) = iVar5;
    if (iVar5 != 0) {
      iVar2 = *(int *)(lVar8 + 0x150);
      if (iVar2 != 0) {
        iVar4 = 0;
        if (iVar5 != 0) {
          iVar4 = iVar2 / iVar5;
        }
        iVar3 = iVar2 - iVar4 * iVar5;
        iVar4 = iVar3 + iVar5;
        if (-1 < iVar2) {
          iVar4 = iVar3;
        }
        dVar9 = fmod((double)(iVar5 - iVar4),(double)iVar5);
        *(double *)(lVar8 + 0x198) = dVar9;
      }
    }
  }
  FUN_0036a854(lVar8);
  FUN_0036dcc8(lVar8);
  FUN_0036b720(lVar8);
  FUN_0036cb14(lVar8);
  if (*(int *)(lVar8 + 0x3a0) == 0) {
    return;
  }
  countChanged(this);
  return;
}

