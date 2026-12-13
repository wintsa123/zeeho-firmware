// 功能：功能未能确认；可见对 filterKeyEvent、QQuickItem::window 的调用。
// rea decompile_all
// name: QQuickItemPrivate::deliverKeyEvent
// address: 0x2ba374
// body: available
// range: 0x2ba374-0x2ba4c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemPrivate::deliverKeyEvent(QKeyEvent*) */

void __thiscall QQuickItemPrivate::deliverKeyEvent(QQuickItemPrivate *this,QKeyEvent *param_1)

{
  char cVar1;
  long lVar2;
  QQuickWindow *this_00;
  QQuickItem *pQVar3;
  ulong uVar4;
  bool bVar5;
  code *pcVar6;
  QQuickItem *this_01;
  
  this_01 = *(QQuickItem **)(this + 8);
  cVar1 = filterKeyEvent(this,param_1,false);
  if (cVar1 == '\0') {
    param_1[0x12] = (QKeyEvent)((byte)param_1[0x12] | 4);
    if (*(short *)(param_1 + 0x10) == 6) {
      pcVar6 = *(code **)(*(long *)this_01 + 0xa0);
    }
    else {
      pcVar6 = *(code **)(*(long *)this_01 + 0xa8);
    }
    (*pcVar6)(this_01,param_1);
    if ((((((byte)param_1[0x12] >> 2 & 1) == 0) &&
         (cVar1 = filterKeyEvent(this,param_1,true), cVar1 == '\0')) &&
        (lVar2 = QQuickItem::window(this_01), lVar2 != 0)) && (*(short *)(param_1 + 0x10) == 6)) {
      this_00 = (QQuickWindow *)QQuickItem::window(this_01);
      pQVar3 = (QQuickItem *)QQuickWindow::contentItem(this_00);
      if (((this_01 == pQVar3) || (cVar1 = QQuickItem::activeFocusOnTab(this_01), cVar1 != '\0')) &&
         (uVar4 = QKeyEvent::modifiers(), (uVar4 & 0xc000000) == 0)) {
        if ((*(int *)(param_1 + 0x28) == 0x1000002) ||
           ((*(int *)(param_1 + 0x28) == 0x1000001 &&
            (uVar4 = QKeyEvent::modifiers(), (uVar4 & 0x2000000) != 0)))) {
          bVar5 = false;
        }
        else {
          if (*(int *)(param_1 + 0x28) != 0x1000001) {
            return;
          }
          bVar5 = true;
        }
        cVar1 = focusNextPrev(this_01,bVar5);
        if (cVar1 != '\0') {
          param_1[0x12] = (QKeyEvent)((byte)param_1[0x12] | 4);
        }
      }
    }
  }
  return;
}

