// 功能：QQuickListView：处理按键按下事件。
// rea decompile_all
// name: QQuickListView::keyPressEvent
// address: 0x361264
// body: available
// range: 0x361264-0x3614b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3613bc to 0x207660 QQuickItem::keyReleaseEvent (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickListView::keyPressEvent(QKeyEvent*) */

void __thiscall QQuickListView::keyPressEvent(QQuickListView *this,QKeyEvent *param_1)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  uint uVar8;
  long lVar9;
  
  lVar9 = *(long *)(this + 8);
  lVar1 = lVar9 + 0x550;
  lVar6 = FUN_002375c8(lVar1);
  if (lVar6 == 0) goto LAB_00361398;
  plVar7 = (long *)FUN_002375c8(lVar1);
  iVar4 = (**(code **)(*plVar7 + 0x60))();
  if (iVar4 == 0) goto LAB_00361398;
  bVar2 = *(byte *)(lVar9 + 0x718) >> 3;
  if ((*(byte *)(lVar9 + 0x400) >> 5 & 1) == 0) {
    if ((bVar2 & 1) == 0) goto LAB_00361398;
LAB_00361394:
    if ((*(byte *)(lVar9 + 0x718) >> 2 & 1) == 0) goto LAB_00361398;
  }
  else if ((bVar2 & 1) != 0) goto LAB_00361394;
  if ((((*(int *)(lVar9 + 0x71c) == 1) && (cVar3 = FUN_0035a508(lVar9), cVar3 == '\0')) &&
      (*(int *)(param_1 + 0x28) == 0x1000012)) ||
     (((*(int *)(lVar9 + 0x71c) == 1 && (cVar3 = FUN_0035a508(lVar9), cVar3 != '\0')) &&
      (*(int *)(param_1 + 0x28) == 0x1000014)))) {
LAB_003613e4:
    iVar4 = QQuickItemView::currentIndex((QQuickItemView *)this);
    if (iVar4 < 1) {
      if ((*(byte *)(lVar9 + 0x718) >> 1 & 1) == 0) goto LAB_00361398;
      if (((byte)param_1[0x3a] & 1) != 0) goto LAB_0036147c;
    }
    decrementCurrentIndex(this);
    goto LAB_0036147c;
  }
  if (*(int *)(lVar9 + 0x71c) == 2) {
    cVar3 = FUN_0035a53c(lVar9);
    if (cVar3 == '\0') {
      uVar8 = 0x13;
    }
    else {
      uVar8 = 0x15;
    }
    if (*(uint *)(param_1 + 0x28) == (uVar8 | 0x1000000)) goto LAB_003613e4;
LAB_0036132c:
    if (((*(int *)(lVar9 + 0x71c) != 1) || (cVar3 = FUN_0035a508(lVar9), cVar3 == '\0')) ||
       (*(int *)(param_1 + 0x28) != 0x1000012)) {
      if (*(int *)(lVar9 + 0x71c) != 2) goto LAB_00361398;
      cVar3 = FUN_0035a53c(lVar9);
      if (cVar3 == '\0') {
        uVar8 = 0x15;
      }
      else {
        uVar8 = 0x13;
      }
      if (*(uint *)(param_1 + 0x28) != (uVar8 | 0x1000000)) goto LAB_00361398;
    }
  }
  else if (((*(int *)(lVar9 + 0x71c) != 1) || (cVar3 = FUN_0035a508(lVar9), cVar3 != '\0')) ||
          (*(int *)(param_1 + 0x28) != 0x1000014)) goto LAB_0036132c;
  iVar4 = QQuickItemView::currentIndex((QQuickItemView *)this);
  plVar7 = (long *)FUN_002375c8(lVar1);
  iVar5 = (**(code **)(*plVar7 + 0x60))();
  if (iVar5 + -1 <= iVar4) {
    if ((*(byte *)(lVar9 + 0x718) >> 1 & 1) == 0) {
LAB_00361398:
      param_1[0x12] = (QKeyEvent)((byte)param_1[0x12] & 0xfb);
      QQuickItem::keyReleaseEvent((QQuickItem *)this,param_1);
      return;
    }
    if (((byte)param_1[0x3a] & 1) != 0) goto LAB_0036147c;
  }
  incrementCurrentIndex(this);
LAB_0036147c:
  param_1[0x12] = (QKeyEvent)((byte)param_1[0x12] | 4);
  return;
}

