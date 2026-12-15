// 功能：QQuickPaddedRectangle：更新 PaintNode。
// rea decompile_all
// name: QQuickPaddedRectangle::updatePaintNode
// address: 0x11eac4
// body: available
// range: 0x11eac4-0x11ec6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPaddedRectangle::updatePaintNode(QSGNode*, QQuickItem::UpdatePaintNodeData*) */

QSGNode * QQuickPaddedRectangle::updatePaintNode(QSGNode *param_1,UpdatePaintNodeData *param_2)

{
  long *plVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined8 local_68;
  undefined8 uStack_60;
  double local_58;
  double dStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  if (param_2 == (UpdatePaintNodeData *)0x0) {
    param_2 = operator_new(0xd8);
    QSGTransformNode::QSGTransformNode((QSGTransformNode *)param_2);
  }
  plVar1 = (long *)QQuickRectangle::updatePaintNode
                             (param_1,*(UpdatePaintNodeData **)(param_2 + 0x18));
  if (plVar1 != (long *)0x0) {
    if (*(long *)(param_2 + 0x18) == 0) {
      QSGNode::appendChildNode((QSGNode *)param_2);
    }
    dVar2 = (double)topPadding((QQuickPaddedRectangle *)param_1);
    dVar3 = (double)leftPadding((QQuickPaddedRectangle *)param_1);
    dVar4 = (double)rightPadding((QQuickPaddedRectangle *)param_1);
    dVar5 = (double)bottomPadding((QQuickPaddedRectangle *)param_1);
    dVar6 = -dVar2;
    if (0.0 <= dVar2) {
      dVar6 = dVar2;
    }
    if (dVar6 <= 1e-12) {
      dVar6 = -dVar3;
      if (0.0 <= dVar3) {
        dVar6 = dVar3;
      }
      if (dVar6 <= 1e-12) {
        dVar6 = -dVar4;
        if (0.0 <= dVar4) {
          dVar6 = dVar4;
        }
        if (dVar6 <= 1e-12) {
          dVar6 = -dVar5;
          if (0.0 <= dVar5) {
            dVar6 = dVar5;
          }
          if (dVar6 <= 1e-12) {
            return (QSGNode *)param_2;
          }
        }
      }
    }
    local_48 = 0x3f800000;
    uStack_40 = 0;
    local_38 = 0x3f80000000000000;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0x3f800000;
    local_18 = 0;
    uStack_10 = 0x3f80000000000000;
    local_8 = 0;
    QMatrix4x4::translate((float)dVar3,(float)dVar2);
    QSGTransformNode::setMatrix((QMatrix4x4 *)param_2);
    dVar6 = (double)QQuickItem::width();
    local_58 = (dVar6 - dVar3) - dVar4;
    if (local_58 <= 0.0) {
      local_58 = 0.0;
    }
    dVar6 = (double)QQuickItem::height();
    local_68 = 0;
    uStack_60 = 0;
    dStack_50 = (dVar6 - dVar2) - dVar5;
    if (dStack_50 <= 0.0) {
      dStack_50 = 0.0;
    }
    (**(code **)(*plVar1 + 0x28))(plVar1,&local_68);
    (**(code **)(*plVar1 + 0x70))(plVar1);
  }
  return (QSGNode *)param_2;
}

