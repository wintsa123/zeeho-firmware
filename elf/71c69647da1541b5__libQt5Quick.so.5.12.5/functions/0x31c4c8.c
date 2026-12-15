// 功能：调用 QQuickImage::fillModeChanged 处理状态变化。
// rea decompile_all
// name: FUN_0031c4c8
// address: 0x31c4c8
// body: available
// range: 0x31c4c8-0x31c6d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x31c4ec to 0x2142d0 QQuickImage::fillModeChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x31c4f0 to 0x20ae00 QQuickImage::paintedGeometryChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x31c4fc to 0x207030 QQuickImage::horizontalAlignmentChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x31c508 to 0x206dc0 QQuickImage::verticalAlignmentChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x31c514 to 0x205580 QQuickImage::mipmapChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x31c518 to 0x205b50 QQuickImage::autoTransformChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x31c51c to 0x215f30 QQuickImage::invalidateSceneGraph (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x31c6a8 to 0x210cb0 QQuickImage::setFillMode (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x31c6b0 to 0x207600 QQuickImage::setHorizontalAlignment (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x31c6b8 to 0x214170 QQuickImage::setVerticalAlignment (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x31c6c0 to 0x206e40 QQuickImage::setMipmap (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis chec
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_0031c4c8(QQuickImage *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined8 uVar6;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickImage::fillModeChanged(param_1);
      return;
    case 1:
      QQuickImage::paintedGeometryChanged(param_1);
      return;
    case 2:
      QQuickImage::horizontalAlignmentChanged(param_1,*(undefined4 *)param_4[1]);
      return;
    case 3:
      QQuickImage::verticalAlignmentChanged(param_1,*(undefined4 *)param_4[1]);
      return;
    case 4:
      QQuickImage::mipmapChanged(param_1,*(bool *)param_4[1]);
      return;
    case 5:
      QQuickImage::autoTransformChanged(param_1);
      return;
    case 6:
      QQuickImage::invalidateSceneGraph(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if (pcVar5 == QQuickImage::fillModeChanged) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
    }
    else if ((pcVar5 == QQuickImage::paintedGeometryChanged) && (puVar1[1] == 0)) {
      uVar3 = 1;
      goto LAB_0031c56c;
    }
    if ((pcVar5 == QQuickImage::horizontalAlignmentChanged) && (puVar1[1] == 0)) {
      uVar3 = 2;
    }
    else if ((pcVar5 == QQuickImage::verticalAlignmentChanged) && (puVar1[1] == 0)) {
      uVar3 = 3;
    }
    else if ((pcVar5 == QQuickImage::mipmapChanged) && (puVar1[1] == 0)) {
      uVar3 = 4;
    }
    else {
      if (pcVar5 != QQuickImage::autoTransformChanged) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 5;
    }
LAB_0031c56c:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    puVar4 = (undefined4 *)*param_4;
    switch(param_3) {
    case 0:
      QQuickImage::setFillMode(param_1,*puVar4);
      return;
    default:
      return;
    case 3:
      QQuickImage::setHorizontalAlignment(param_1,*puVar4);
      return;
    case 4:
      QQuickImage::setVerticalAlignment(param_1,*puVar4);
      return;
    case 5:
      QQuickImage::setMipmap(param_1,*(bool *)puVar4);
      return;
    case 6:
                    /* WARNING: Could not recover jumptable at 0x0031c6d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)param_1 + 0x180))(param_1,*(undefined1 *)puVar4);
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar3 = QQuickImage::fillMode(param_1);
    break;
  case 1:
    uVar6 = QQuickImage::paintedWidth(param_1);
    goto LAB_0031c63c;
  case 2:
    uVar6 = QQuickImage::paintedHeight(param_1);
LAB_0031c63c:
    *param_4 = uVar6;
    return;
  case 3:
    uVar3 = QQuickImage::horizontalAlignment(param_1);
    break;
  case 4:
    uVar3 = QQuickImage::verticalAlignment(param_1);
    break;
  case 5:
    uVar2 = QQuickImage::mipmap(param_1);
    goto LAB_0031c668;
  case 6:
    uVar2 = QQuickImageBase::autoTransform((QQuickImageBase *)param_1);
LAB_0031c668:
    *(undefined1 *)param_4 = uVar2;
  default:
    goto switchD_0031c628_default;
  }
  *(undefined4 *)param_4 = uVar3;
switchD_0031c628_default:
  return;
}

