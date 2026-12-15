// 功能：调用 QQuickRangeSliderNode::valueChanged 处理状态变化。
// rea decompile_all
// name: FUN_001e1aa4
// address: 0x1e1aa4
// body: available
// range: 0x1e1aa4-0x1e1dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e1aa4(QQuickRangeSliderNode *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  double *pdVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined1 auStack_8 [8];
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickRangeSliderNode::valueChanged(param_1);
      return;
    case 1:
      QQuickRangeSliderNode::positionChanged(param_1);
      return;
    case 2:
      QQuickRangeSliderNode::visualPositionChanged(param_1);
      return;
    case 3:
      QQuickRangeSliderNode::handleChanged(param_1);
      return;
    case 4:
      QQuickRangeSliderNode::pressedChanged(param_1);
      return;
    case 5:
      QQuickRangeSliderNode::hoveredChanged(param_1);
      return;
    case 6:
      QQuickRangeSliderNode::moved(param_1);
      return;
    case 7:
      QQuickRangeSliderNode::implicitHandleWidthChanged(param_1);
      return;
    case 8:
      QQuickRangeSliderNode::implicitHandleHeightChanged(param_1);
      return;
    case 9:
      QQuickRangeSliderNode::increase(param_1);
      return;
    case 10:
      QQuickRangeSliderNode::decrease(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if ((pcVar5 == QQuickRangeSliderNode::valueChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar5 == QQuickRangeSliderNode::positionChanged) && (puVar1[1] == 0)) {
      uVar3 = 1;
      goto LAB_001e1b88;
    }
    if ((pcVar5 == QQuickRangeSliderNode::visualPositionChanged) && (puVar1[1] == 0)) {
      uVar3 = 2;
      goto LAB_001e1b88;
    }
    if (pcVar5 == QQuickRangeSliderNode::handleChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 3;
        goto LAB_001e1b88;
      }
    }
    else if ((pcVar5 == QQuickRangeSliderNode::pressedChanged) && (puVar1[1] == 0)) {
      uVar3 = 4;
      goto LAB_001e1b88;
    }
    if (pcVar5 == QQuickRangeSliderNode::hoveredChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 5;
        goto LAB_001e1b88;
      }
LAB_001e1da8:
      if (pcVar5 == QQuickRangeSliderNode::implicitHandleWidthChanged) {
        return;
      }
    }
    else {
      if (pcVar5 == QQuickRangeSliderNode::moved) {
        if (puVar1[1] == 0) {
          uVar3 = 6;
          goto LAB_001e1b88;
        }
        goto LAB_001e1da8;
      }
      if (pcVar5 == QQuickRangeSliderNode::implicitHandleWidthChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 7;
        goto LAB_001e1b88;
      }
    }
    if (pcVar5 != QQuickRangeSliderNode::implicitHandleHeightChanged) {
      return;
    }
    if (puVar1[1] != 0) {
      return;
    }
    uVar3 = 8;
LAB_001e1b88:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 == 0xb) {
    piVar7 = (int *)*param_4;
    if (param_3 != 3) {
      *piVar7 = -1;
      return;
    }
    if (DAT_00227d04 == 0) {
      QMetaObject::normalizedType("QQuickItem *");
      iVar4 = QMetaType::registerNormalizedType
                        (auStack_8,&DAT_0019d5d4,&LAB_0019d5d8,8,0x10c,&QQuickItem::staticMetaObject
                        );
      FUN_00194620(auStack_8);
      DAT_00227d04 = iVar4;
    }
    *piVar7 = DAT_00227d04;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    pdVar6 = (double *)*param_4;
    switch(param_3) {
    case 0:
      QQuickRangeSliderNode::setValue(param_1,*pdVar6);
      return;
    default:
      return;
    case 3:
      QQuickRangeSliderNode::setHandle(param_1,(QQuickItem *)*pdVar6);
      return;
    case 4:
      QQuickRangeSliderNode::setPressed(param_1,*(bool *)pdVar6);
      return;
    case 5:
      QQuickRangeSliderNode::setHovered(param_1,*(bool *)pdVar6);
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar8 = QQuickRangeSliderNode::value(param_1);
    break;
  case 1:
    uVar8 = QQuickRangeSliderNode::position(param_1);
    break;
  case 2:
    uVar8 = QQuickRangeSliderNode::visualPosition(param_1);
    break;
  case 3:
    uVar8 = QQuickRangeSliderNode::handle(param_1);
    *param_4 = uVar8;
    return;
  case 4:
    uVar2 = QQuickRangeSliderNode::isPressed(param_1);
    goto LAB_001e1d2c;
  case 5:
    uVar2 = QQuickRangeSliderNode::isHovered(param_1);
LAB_001e1d2c:
    *(undefined1 *)param_4 = uVar2;
    return;
  case 6:
    uVar8 = QQuickRangeSliderNode::implicitHandleWidth(param_1);
    break;
  case 7:
    uVar8 = QQuickRangeSliderNode::implicitHandleHeight(param_1);
    break;
  default:
    goto switchD_001e1ad4_default;
  }
  *param_4 = uVar8;
switchD_001e1ad4_default:
  return;
}

