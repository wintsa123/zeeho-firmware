// 功能：调用 QQuickShapePath::shapePathChanged 处理状态变化。
// rea decompile_all
// name: FUN_00114f54
// address: 0x114f54
// body: available
// range: 0x114f54-0x1153e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00114f54(QQuickShapePath *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  QVector *pQVar5;
  undefined8 *local_18;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined2 local_4;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickShapePath::shapePathChanged(param_1);
      return;
    case 1:
      QQuickShapePath::strokeColorChanged(param_1);
      return;
    case 2:
      QQuickShapePath::strokeWidthChanged(param_1);
      return;
    case 3:
      QQuickShapePath::fillColorChanged(param_1);
      return;
    case 4:
      QQuickShapePath::fillRuleChanged(param_1);
      return;
    case 5:
      QQuickShapePath::joinStyleChanged(param_1);
      return;
    case 6:
      QQuickShapePath::miterLimitChanged(param_1);
      return;
    case 7:
      QQuickShapePath::capStyleChanged(param_1);
      return;
    case 8:
      QQuickShapePath::strokeStyleChanged(param_1);
      return;
    case 9:
      QQuickShapePath::dashOffsetChanged(param_1);
      return;
    case 10:
      QQuickShapePath::dashPatternChanged(param_1);
      return;
    case 0xb:
      QQuickShapePathPrivate::_q_fillGradientChanged(*(QQuickShapePathPrivate **)(param_1 + 8));
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar1;
    if ((pcVar3 == QQuickShapePath::shapePathChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar3 == QQuickShapePath::strokeColorChanged) && (puVar1[1] == 0)) {
      uVar2 = 1;
      goto LAB_0011506c;
    }
    if ((pcVar3 == QQuickShapePath::strokeWidthChanged) && (puVar1[1] == 0)) {
      uVar2 = 2;
      goto LAB_0011506c;
    }
    if ((pcVar3 == QQuickShapePath::fillColorChanged) && (puVar1[1] == 0)) {
      uVar2 = 3;
      goto LAB_0011506c;
    }
    if (pcVar3 == QQuickShapePath::fillRuleChanged) {
      if (puVar1[1] == 0) {
        uVar2 = 4;
        goto LAB_0011506c;
      }
LAB_001150f4:
      if ((pcVar3 == QQuickShapePath::miterLimitChanged) && (puVar1[1] == 0)) {
        uVar2 = 6;
        goto LAB_0011506c;
      }
    }
    else {
      if (pcVar3 != QQuickShapePath::joinStyleChanged) goto LAB_001150f4;
      if (puVar1[1] == 0) {
        uVar2 = 5;
        goto LAB_0011506c;
      }
    }
    if (pcVar3 == QQuickShapePath::capStyleChanged) {
      if (puVar1[1] == 0) {
        uVar2 = 7;
        goto LAB_0011506c;
      }
LAB_001153b4:
      if (pcVar3 == QQuickShapePath::dashOffsetChanged) {
        return;
      }
    }
    else {
      if (pcVar3 == QQuickShapePath::strokeStyleChanged) {
        if (puVar1[1] == 0) {
          uVar2 = 8;
          goto LAB_0011506c;
        }
        goto LAB_001153b4;
      }
      if (pcVar3 == QQuickShapePath::dashOffsetChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 9;
        goto LAB_0011506c;
      }
    }
    if (pcVar3 != QQuickShapePath::dashPatternChanged) {
      return;
    }
    if (puVar1[1] != 0) {
      return;
    }
    uVar2 = 10;
LAB_0011506c:
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 == 0xb) {
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 9) {
      uVar2 = FUN_00117048();
    }
    else if (param_3 == 10) {
      uVar2 = FUN_0011683c();
    }
    else {
      uVar2 = 0xffffffff;
    }
    goto LAB_00115174;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar5 = (QVector *)*param_4;
      switch(param_3) {
      case 0:
        QQuickShapePath::setStrokeColor(param_1,(QColor *)pQVar5);
        return;
      case 1:
        QQuickShapePath::setStrokeWidth(param_1,*(double *)pQVar5);
        return;
      case 2:
        QQuickShapePath::setFillColor(param_1,(QColor *)pQVar5);
        return;
      case 3:
        QQuickShapePath::setFillRule(param_1,*(undefined4 *)pQVar5);
        return;
      case 4:
        QQuickShapePath::setJoinStyle(param_1,*(undefined4 *)pQVar5);
        return;
      case 5:
        QQuickShapePath::setMiterLimit(param_1,*(int *)pQVar5);
        return;
      case 6:
        QQuickShapePath::setCapStyle(param_1,*(undefined4 *)pQVar5);
        return;
      case 7:
        QQuickShapePath::setStrokeStyle(param_1,*(undefined4 *)pQVar5);
        return;
      case 8:
        QQuickShapePath::setDashOffset(param_1,*(double *)pQVar5);
        return;
      case 9:
        QQuickShapePath::setDashPattern(param_1,pQVar5);
        return;
      case 10:
        QQuickShapePath::setFillGradient(param_1,*(QQuickShapeGradient **)pQVar5);
        return;
      default:
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    if (param_3 == 10) {
      QQuickShapePath::resetFillGradient(param_1);
      return;
    }
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    QQuickShapePath::strokeColor();
    goto LAB_001151c4;
  case 1:
    uVar4 = QQuickShapePath::strokeWidth(param_1);
    goto LAB_001151ec;
  case 2:
    QQuickShapePath::fillColor();
LAB_001151c4:
    *(undefined4 *)param_4 = local_10;
    *(ulong *)((long)param_4 + 4) = CONCAT44(uStack_8,uStack_c);
    *(undefined2 *)((long)param_4 + 0xc) = local_4;
    return;
  case 3:
    uVar2 = QQuickShapePath::fillRule(param_1);
    break;
  case 4:
    uVar2 = QQuickShapePath::joinStyle(param_1);
    break;
  case 5:
    uVar2 = QQuickShapePath::miterLimit(param_1);
    break;
  case 6:
    uVar2 = QQuickShapePath::capStyle(param_1);
    break;
  case 7:
    uVar2 = QQuickShapePath::strokeStyle(param_1);
    break;
  case 8:
    uVar4 = QQuickShapePath::dashOffset(param_1);
LAB_001151ec:
    *param_4 = uVar4;
    return;
  case 9:
    QQuickShapePath::dashPattern();
    puVar1 = local_18;
    local_18 = &QArrayData::shared_null;
    uVar4 = *param_4;
    *param_4 = puVar1;
    local_10 = (undefined4)uVar4;
    uStack_c = (undefined4)((ulong)uVar4 >> 0x20);
    FUN_00116548();
    FUN_00116548(&local_18);
    return;
  case 10:
    uVar4 = QQuickShapePath::fillGradient(param_1);
    *param_4 = uVar4;
  default:
    goto switchD_00114f84_default;
  }
LAB_00115174:
  *(undefined4 *)param_4 = uVar2;
switchD_00114f84_default:
  return;
}

