// 功能：功能未能确认；可见对 QQuickControlPrivate::handleRelease、QQuickItem::keepMouseGrab 的调用。
// rea decompile_all
// name: FUN_001bf148
// address: 0x1bf148
// body: available
// range: 0x1bf148-0x1bf2af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bf148(QPointF *param_1,undefined8 param_2)

{
  char cVar1;
  QQuickRangeSliderNode *this;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  double dVar6;
  undefined8 uVar7;
  
  uVar3 = *(undefined8 *)(param_1 + 8);
  QQuickControlPrivate::handleRelease(param_1);
  *(undefined8 *)(param_1 + 0x210) = 0;
  *(undefined8 *)(param_1 + 0x218) = 0;
  this = (QQuickRangeSliderNode *)FUN_001bde00(param_1,*(undefined4 *)(param_1 + 0x160));
  if (this != (QQuickRangeSliderNode *)0x0) {
    lVar4 = *(long *)(this + 8);
    cVar1 = QQuickItem::keepMouseGrab();
    if ((cVar1 != '\0') || (cVar1 = QQuickItem::keepTouchGrab(), cVar1 != '\0')) {
      uVar5 = QQuickRangeSliderNode::position(this);
      uVar2 = QQuickRangeSliderNode::handle(this);
      uVar2 = FUN_001be950(uVar3,uVar2,param_2);
      if (*(int *)(param_1 + 0x224) != 0) {
        uVar2 = FUN_001be7f8(uVar3);
      }
      dVar6 = (double)FUN_001be188(uVar2,uVar3);
      uVar7 = QQuickRangeSliderNode::value(this);
      cVar1 = FUN_001bda90(dVar6,uVar7);
      if (cVar1 == '\0') {
        QQuickRangeSliderNode::setValue(this,dVar6);
      }
      else if (*(int *)(param_1 + 0x224) != 0) {
        FUN_001be2b4(uVar2,lVar4,0);
      }
      QQuickItem::setKeepMouseGrab(SUB81(uVar3,0));
      QQuickItem::setKeepTouchGrab(SUB81(uVar3,0));
      uVar3 = QQuickRangeSliderNode::position(this);
      cVar1 = FUN_001bda90(uVar3,uVar5);
      if (cVar1 == '\0') {
        QQuickRangeSliderNode::moved(this);
      }
    }
    QQuickRangeSliderNode::setPressed(this,false);
    *(undefined4 *)(lVar4 + 0xa4) = 0xffffffff;
  }
  return;
}

