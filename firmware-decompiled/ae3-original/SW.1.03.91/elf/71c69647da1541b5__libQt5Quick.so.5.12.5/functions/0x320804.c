// 功能：QQuickMouseArea：处理鼠标释放事件。
// rea decompile_all
// name: QQuickMouseArea::mouseReleaseEvent
// address: 0x320804
// body: available
// range: 0x320804-0x3208ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickMouseArea::mouseReleaseEvent(QMouseEvent*) */

void __thiscall QQuickMouseArea::mouseReleaseEvent(QQuickMouseArea *this,QMouseEvent *param_1)

{
  undefined4 uVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  QQuickWindow *this_00;
  QQuickMouseArea *this_01;
  long lVar5;
  
  lVar5 = *(long *)(this + 8);
  bVar2 = *(byte *)(lVar5 + 0x140);
  *(byte *)(lVar5 + 0x140) = bVar2 & 0xdf;
  *(byte *)(lVar5 + 0x141) = *(byte *)(lVar5 + 0x141) & 0xfd;
  if (((bVar2 & 1) == 0) && (*(int *)(lVar5 + 0x144) == 0)) {
    QQuickItem::mouseMoveEvent((QQuickItem *)this,param_1);
  }
  else {
    FUN_0031ed90(lVar5,param_1);
    uVar1 = *(undefined4 *)(param_1 + 0x50);
    uVar4 = QMouseEvent::source();
    setPressed(this,uVar1,0,uVar4);
    if (*(int *)(lVar5 + 0x144) == 0) {
      if (*(long *)(lVar5 + 0x150) != 0) {
        FUN_00338ae4(*(long *)(lVar5 + 0x150),0);
      }
      cVar3 = QQuickItem::acceptHoverEvents((QQuickItem *)this);
      if (cVar3 == '\0') {
        setHovered(this,false);
      }
      this_00 = (QQuickWindow *)QQuickItem::window((QQuickItem *)this);
      if ((this_00 != (QQuickWindow *)0x0) &&
         (this_01 = (QQuickMouseArea *)QQuickWindow::mouseGrabberItem(this_00), this == this_01)) {
        ungrabMouse(this_01);
      }
      QQuickItem::setKeepMouseGrab((QQuickItem *)this,false);
    }
  }
  *(byte *)(lVar5 + 0x140) = *(byte *)(lVar5 + 0x140) & 0xbf;
  return;
}

