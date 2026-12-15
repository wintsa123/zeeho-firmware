// 功能：功能未能确认；可见对 QQuickFlickable::componentComplete、countChanged 的调用。
// rea decompile_all
// name: QQuickItemView::componentComplete
// address: 0x356a88
// body: available
// range: 0x356a88-0x356c03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x356bf0 to 0x203500 QQuickItemView::countChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemView::componentComplete() */

void __thiscall QQuickItemView::componentComplete(QQuickItemView *this)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  code *pcVar7;
  
  plVar6 = *(long **)(this + 8);
  plVar5 = plVar6 + 0xaa;
  lVar3 = FUN_002375c8(plVar5);
  if ((lVar3 != 0) && ((*(byte *)(plVar6 + 0xe3) & 1) != 0)) {
    plVar4 = (long *)FUN_002375c8(plVar5);
    (**(code **)(*plVar4 + 0xb8))();
  }
  QQuickFlickable::componentComplete((QQuickFlickable *)this);
  (**(code **)(*plVar6 + 0x1e0))(plVar6);
  (**(code **)(*plVar6 + 0x118))(plVar6);
  (**(code **)(*plVar6 + 0x120))(plVar6);
  (**(code **)(*plVar6 + 0xa0))(plVar6);
  pcVar7 = *(code **)(*plVar6 + 0x158);
  FUN_00350204(plVar6);
  (*pcVar7)(plVar6);
  if (plVar6[0xdf] != 0) {
    *(undefined1 *)(plVar6[0xdf] + 0x148) = 1;
  }
  cVar1 = FUN_00351900(plVar6);
  if (cVar1 != '\0') {
    FUN_00353368(plVar6);
    iVar2 = *(int *)((long)plVar6 + 0x59c);
    *(undefined4 *)((long)plVar6 + 0x58c) = 1;
    if ((iVar2 < 0) && (-1 < (char)plVar6[0xe3])) {
      iVar2 = 0;
    }
    FUN_003545d4(plVar6,iVar2);
    if ((plVar6[0xd6] != 0) && (plVar6[0xb4] != 0)) {
      if ((*(byte *)((long)plVar6 + 0x719) >> 1 & 1) != 0) {
        (**(code **)(*plVar6 + 0x148))(plVar6);
      }
      FUN_00350af4(plVar6);
    }
    pcVar7 = *(code **)(*plVar6 + 0x160);
    *(undefined4 *)((long)plVar6 + 0x58c) = 0;
    (*pcVar7)(plVar6);
  }
  lVar3 = FUN_002375c8(plVar5);
  if (lVar3 != 0) {
    plVar5 = (long *)FUN_002375c8(plVar5);
    iVar2 = (**(code **)(*plVar5 + 0x60))();
    if (iVar2 != 0) {
      countChanged(this);
      return;
    }
  }
  return;
}

