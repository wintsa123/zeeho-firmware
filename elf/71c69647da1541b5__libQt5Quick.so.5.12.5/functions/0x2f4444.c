// 功能：调用 QQuickPaintedItem::fillColorChanged 处理状态变化。
// rea decompile_all
// name: FUN_002f4444
// address: 0x2f4444
// body: available
// range: 0x2f4444-0x2f464b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f4444(QQuickPaintedItem *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  QSize *pQVar5;
  undefined4 local_10;
  undefined8 local_c;
  undefined2 local_4;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickPaintedItem::fillColorChanged(param_1);
      return;
    case 1:
      QQuickPaintedItem::contentsSizeChanged(param_1);
      return;
    case 2:
      QQuickPaintedItem::contentsScaleChanged(param_1);
      return;
    case 3:
      QQuickPaintedItem::renderTargetChanged(param_1);
      return;
    case 4:
      QQuickPaintedItem::textureSizeChanged(param_1);
      return;
    case 5:
      QQuickPaintedItem::invalidateSceneGraph(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar1;
    if ((pcVar3 == QQuickPaintedItem::fillColorChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar3 == QQuickPaintedItem::contentsSizeChanged) && (puVar1[1] == 0)) {
      uVar2 = 1;
    }
    else {
      if (pcVar3 == QQuickPaintedItem::contentsScaleChanged) {
        if (puVar1[1] == 0) {
          uVar2 = 2;
          goto LAB_002f44f8;
        }
      }
      else if (pcVar3 == QQuickPaintedItem::renderTargetChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 3;
        goto LAB_002f44f8;
      }
      if (pcVar3 != QQuickPaintedItem::textureSizeChanged) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 4;
    }
LAB_002f44f8:
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    pQVar5 = (QSize *)*param_4;
    switch(param_3) {
    case 0:
      QQuickPaintedItem::setContentsSize(param_1,pQVar5);
      return;
    case 1:
      QQuickPaintedItem::setFillColor(param_1,(QColor *)pQVar5);
      return;
    case 2:
      QQuickPaintedItem::setContentsScale(param_1,*(double *)pQVar5);
      return;
    case 3:
      QQuickPaintedItem::setRenderTarget(param_1,*(undefined4 *)pQVar5);
      return;
    case 4:
      QQuickPaintedItem::setTextureSize(param_1,pQVar5);
      return;
    default:
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar4 = QQuickPaintedItem::contentsSize(param_1);
    goto LAB_002f4570;
  case 1:
    QQuickPaintedItem::fillColor();
    *(undefined4 *)param_4 = local_10;
    *(undefined8 *)((long)param_4 + 4) = local_c;
    *(undefined2 *)((long)param_4 + 0xc) = local_4;
    break;
  case 2:
    uVar4 = QQuickPaintedItem::contentsScale(param_1);
    *param_4 = uVar4;
    break;
  case 3:
    uVar2 = QQuickPaintedItem::renderTarget(param_1);
    *(undefined4 *)param_4 = uVar2;
    break;
  case 4:
    uVar4 = QQuickPaintedItem::textureSize(param_1);
LAB_002f4570:
    *param_4 = uVar4;
  }
  return;
}

