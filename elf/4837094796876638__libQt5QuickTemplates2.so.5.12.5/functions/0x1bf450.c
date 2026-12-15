// 功能：QQuickRangeSlider：处理按键按下事件。
// rea decompile_all
// name: QQuickRangeSlider::keyPressEvent
// address: 0x1bf450
// body: available
// range: 0x1bf450-0x1bf5c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1bf514 to 0x182380 QQuickRangeSliderNode::moved (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickRangeSlider::keyPressEvent(QKeyEvent*) */

void __thiscall QQuickRangeSlider::keyPressEvent(QQuickRangeSlider *this,QKeyEvent *param_1)

{
  int iVar1;
  char cVar2;
  QQuickRangeSliderNode *this_00;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  lVar3 = *(long *)(this + 8);
  QQuickItem::keyPressEvent((QKeyEvent *)this);
  QQuickRangeSliderNode::handle(*(QQuickRangeSliderNode **)(lVar3 + 0x200));
  cVar2 = QQuickItem::hasActiveFocus();
  if (cVar2 == '\0') {
    QQuickRangeSliderNode::handle(*(QQuickRangeSliderNode **)(lVar3 + 0x208));
    cVar2 = QQuickItem::hasActiveFocus();
    if (cVar2 == '\0') {
      return;
    }
    this_00 = *(QQuickRangeSliderNode **)(lVar3 + 0x208);
  }
  else {
    this_00 = *(QQuickRangeSliderNode **)(lVar3 + 0x200);
  }
  if (this_00 == (QQuickRangeSliderNode *)0x0) {
    return;
  }
  uVar4 = QQuickRangeSliderNode::value(this_00);
  iVar1 = *(int *)(param_1 + 0x28);
  if (*(int *)(lVar3 + 0x220) == 1) {
    if (iVar1 == 0x1000012) {
      QQuickRangeSliderNode::setPressed(this_00,true);
      cVar2 = QQuickControl::isMirrored((QQuickControl *)this);
      if (cVar2 != '\0') goto LAB_001bf4d8;
    }
    else {
      if (iVar1 != 0x1000014) goto LAB_001bf4e8;
      QQuickRangeSliderNode::setPressed(this_00,true);
      cVar2 = QQuickControl::isMirrored((QQuickControl *)this);
      if (cVar2 == '\0') goto LAB_001bf4d8;
    }
LAB_001bf560:
    QQuickRangeSliderNode::decrease(this_00);
  }
  else {
    if (iVar1 != 0x1000013) {
      if (iVar1 != 0x1000015) goto LAB_001bf4e8;
      QQuickRangeSliderNode::setPressed(this_00,true);
      goto LAB_001bf560;
    }
    QQuickRangeSliderNode::setPressed(this_00,true);
LAB_001bf4d8:
    QQuickRangeSliderNode::increase(this_00);
  }
  param_1[0x12] = (QKeyEvent)((byte)param_1[0x12] | 4);
LAB_001bf4e8:
  uVar5 = QQuickRangeSliderNode::value(this_00);
  cVar2 = FUN_001bda90(uVar5,uVar4);
  if (cVar2 == '\0') {
    QQuickRangeSliderNode::moved(this_00);
    return;
  }
  return;
}

