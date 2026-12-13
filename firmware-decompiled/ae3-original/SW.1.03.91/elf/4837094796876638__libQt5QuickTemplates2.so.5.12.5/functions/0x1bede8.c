// 功能：功能未能确认；可见对 QQuickControlPrivate::handlePress、QQuickRangeSliderNode::handle 的调用。
// rea decompile_all
// name: FUN_001bede8
// address: 0x1bede8
// body: available
// range: 0x1bede8-0x1bf05f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bede8(undefined1 param_1 [16],undefined8 param_2,QPointF *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  char cVar2;
  char cVar3;
  QPointF *pQVar4;
  QPointF *pQVar5;
  long lVar6;
  QQuickRangeSliderNode *this;
  QQuickRangeSliderNode *this_00;
  QQuickRangeSliderNode *this_01;
  QQuickItem *pQVar7;
  code *pcVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined8 local_10;
  undefined8 uStack_8;
  
  pQVar7 = *(QQuickItem **)(param_3 + 8);
  QQuickControlPrivate::handlePress(param_3);
  uVar1 = param_4[1];
  *(undefined8 *)(param_3 + 0x210) = *param_4;
  *(undefined8 *)(param_3 + 0x218) = uVar1;
  pQVar4 = (QPointF *)QQuickRangeSliderNode::handle(*(QQuickRangeSliderNode **)(param_3 + 0x200));
  pQVar5 = (QPointF *)QQuickRangeSliderNode::handle(*(QQuickRangeSliderNode **)(param_3 + 0x208));
  if ((pQVar4 == (QPointF *)0x0) ||
     (cVar3 = QQuickRangeSliderNode::isPressed(*(QQuickRangeSliderNode **)(param_3 + 0x200)),
     cVar3 != '\0')) {
    cVar3 = '\0';
  }
  else {
    pcVar8 = *(code **)(*(long *)pQVar4 + 0x70);
    local_10 = QQuickItem::mapToItem(pQVar7,pQVar4);
    uStack_8 = param_2;
    cVar3 = (*pcVar8)(pQVar4,&local_10);
  }
  if ((pQVar5 == (QPointF *)0x0) ||
     (cVar2 = QQuickRangeSliderNode::isPressed(*(QQuickRangeSliderNode **)(param_3 + 0x208)),
     cVar2 != '\0')) {
    cVar2 = '\0';
  }
  else {
    pcVar8 = *(code **)(*(long *)pQVar5 + 0x70);
    local_10 = QQuickItem::mapToItem(pQVar7,pQVar5);
    uStack_8 = param_2;
    cVar2 = (*pcVar8)(pQVar5,&local_10);
  }
  if (cVar3 == '\0' || cVar2 == '\0') {
    if (cVar3 != '\0') goto LAB_001bef8c;
    if (cVar2 != '\0') goto LAB_001bef98;
    dVar9 = (double)FUN_001be950(pQVar7,pQVar4,param_4);
    dVar10 = (double)FUN_001be950(pQVar7,pQVar5,param_4);
    dVar11 = (double)QQuickRangeSliderNode::position(*(QQuickRangeSliderNode **)(param_3 + 0x200));
    dVar11 = dVar9 - dVar11;
    if (dVar11 < 0.0) {
      dVar11 = -dVar11;
    }
    dVar12 = (double)QQuickRangeSliderNode::position(*(QQuickRangeSliderNode **)(param_3 + 0x208));
    dVar10 = dVar10 - dVar12;
    if (dVar10 < 0.0) {
      dVar10 = -dVar10;
    }
    cVar3 = FUN_001bda90(dVar11,dVar10);
    this_00 = *(QQuickRangeSliderNode **)(param_3 + 0x200);
    if (cVar3 == '\0') {
      this = this_00;
      this_01 = *(QQuickRangeSliderNode **)(param_3 + 0x208);
      if (dVar10 <= dVar11) {
        this = *(QQuickRangeSliderNode **)(param_3 + 0x208);
        this_01 = this_00;
      }
      goto LAB_001bee98;
    }
    if (*(double *)(param_3 + 0x1e8) < *(double *)(param_3 + 0x1e0)) {
      dVar10 = (double)QQuickRangeSliderNode::position(this_00);
      if (dVar9 <= dVar10) goto LAB_001bef98;
    }
    else {
      dVar10 = (double)QQuickRangeSliderNode::position(this_00);
      if (dVar10 <= dVar9) {
LAB_001bef98:
        this = *(QQuickRangeSliderNode **)(param_3 + 0x208);
        goto LAB_001bef9c;
      }
    }
LAB_001bef8c:
    this = *(QQuickRangeSliderNode **)(param_3 + 0x200);
  }
  else {
    dVar9 = (double)QQuickItem::z();
    dVar10 = (double)QQuickItem::z();
    if (dVar9 <= dVar10) {
      this = *(QQuickRangeSliderNode **)(param_3 + 0x208);
    }
    else {
      this = *(QQuickRangeSliderNode **)(param_3 + 0x200);
    }
    dVar9 = (double)QQuickItem::z();
    dVar10 = (double)QQuickItem::z();
    if (dVar9 <= dVar10) {
LAB_001bef9c:
      this_01 = *(QQuickRangeSliderNode **)(param_3 + 0x200);
      goto LAB_001bee98;
    }
  }
  this_01 = *(QQuickRangeSliderNode **)(param_3 + 0x208);
LAB_001bee98:
  if (this != (QQuickRangeSliderNode *)0x0) {
    QQuickRangeSliderNode::setPressed(this,true);
    lVar6 = QQuickRangeSliderNode::handle(this);
    if (lVar6 != 0) {
      QQuickItem::setZ(1.0);
    }
    *(undefined4 *)(*(long *)(this + 8) + 0xa4) = *(undefined4 *)(param_3 + 0x160);
  }
  if ((this_01 != (QQuickRangeSliderNode *)0x0) &&
     (lVar6 = QQuickRangeSliderNode::handle(this_01), lVar6 != 0)) {
    QQuickItem::setZ(0.0);
  }
  return;
}

