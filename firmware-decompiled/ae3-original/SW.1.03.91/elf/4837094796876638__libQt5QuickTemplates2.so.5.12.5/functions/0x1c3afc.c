// 功能：QQuickScrollView：处理按键按下事件。
// rea decompile_all
// name: QQuickScrollView::keyPressEvent
// address: 0x1c3afc
// body: available
// range: 0x1c3afc-0x1c3ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickScrollView::keyPressEvent(QKeyEvent*) */

void __thiscall QQuickScrollView::keyPressEvent(QQuickScrollView *this,QKeyEvent *param_1)

{
  QKeyEvent QVar1;
  QQuickScrollBar *pQVar2;
  undefined8 uVar3;
  
  uVar3 = *(undefined8 *)(this + 8);
  QQuickItem::keyPressEvent((QKeyEvent *)this);
  switch(*(undefined4 *)(param_1 + 0x28)) {
  case 0x1000012:
    pQVar2 = (QQuickScrollBar *)FUN_001c34cc(uVar3);
    break;
  case 0x1000013:
    pQVar2 = (QQuickScrollBar *)FUN_001c3494(uVar3);
    break;
  case 0x1000014:
    pQVar2 = (QQuickScrollBar *)FUN_001c34cc(uVar3);
    goto LAB_001c3b74;
  case 0x1000015:
    pQVar2 = (QQuickScrollBar *)FUN_001c3494(uVar3);
LAB_001c3b74:
    if (pQVar2 == (QQuickScrollBar *)0x0) {
      return;
    }
    QQuickScrollBar::increase(pQVar2);
    goto LAB_001c3b54;
  default:
    QVar1 = (QKeyEvent)((byte)param_1[0x12] & 0xfb);
    goto LAB_001c3b5c;
  }
  if (pQVar2 != (QQuickScrollBar *)0x0) {
    QQuickScrollBar::decrease(pQVar2);
LAB_001c3b54:
    QVar1 = (QKeyEvent)((byte)param_1[0x12] | 4);
LAB_001c3b5c:
    param_1[0x12] = QVar1;
  }
  return;
}

