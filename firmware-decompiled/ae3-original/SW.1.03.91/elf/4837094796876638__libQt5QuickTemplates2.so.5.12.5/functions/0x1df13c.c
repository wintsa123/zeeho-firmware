// 功能：调用 QQuickLabel::fontChanged 处理状态变化。
// rea decompile_all
// name: FUN_001df13c
// address: 0x1df13c
// body: available
// range: 0x1df13c-0x1df4c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001df13c(QQuickLabel *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  QPalette *pQVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickLabel::fontChanged(param_1);
      return;
    case 1:
      QQuickLabel::backgroundChanged(param_1);
      return;
    case 2:
      QQuickLabel::paletteChanged(param_1);
      return;
    case 3:
      QQuickLabel::implicitBackgroundWidthChanged(param_1);
      return;
    case 4:
      QQuickLabel::implicitBackgroundHeightChanged(param_1);
      return;
    case 5:
      QQuickLabel::topInsetChanged(param_1);
      return;
    case 6:
      QQuickLabel::leftInsetChanged(param_1);
      return;
    case 7:
      QQuickLabel::rightInsetChanged(param_1);
      return;
    case 8:
      QQuickLabel::bottomInsetChanged(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 != 10) {
    if (param_2 == 0xb) {
      puVar5 = (undefined4 *)*param_4;
      if (param_3 == 1) {
        uVar2 = FUN_0019d774();
      }
      else {
        uVar2 = 0xffffffff;
      }
      *puVar5 = uVar2;
      return;
    }
    if (param_2 != 1) {
      if (param_2 == 2) {
        pQVar4 = (QPalette *)*param_4;
        switch(param_3) {
        case 0:
          QQuickLabel::setFont(param_1,(QFont *)pQVar4);
          return;
        case 1:
          QQuickLabel::setBackground(param_1,*(QQuickItem **)pQVar4);
          return;
        case 2:
          QQuickLabel::setPalette(param_1,pQVar4);
          return;
        default:
          return;
        case 5:
          QQuickLabel::setTopInset(*(double *)pQVar4);
          return;
        case 6:
          QQuickLabel::setLeftInset(*(double *)pQVar4);
          return;
        case 7:
          QQuickLabel::setRightInset(*(double *)pQVar4);
          return;
        case 8:
          QQuickLabel::setBottomInset(*(double *)pQVar4);
          return;
        }
      }
      if (param_2 != 3) {
        return;
      }
      switch(param_3) {
      case 2:
        QQuickLabel::resetPalette(param_1);
        return;
      default:
        return;
      case 5:
        QQuickLabel::resetTopInset(param_1);
        return;
      case 6:
        QQuickLabel::resetLeftInset(param_1);
        return;
      case 7:
        QQuickLabel::resetRightInset(param_1);
        return;
      case 8:
        QQuickLabel::resetBottomInset(param_1);
        return;
      }
    }
    param_4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      QQuickLabel::font(param_1);
      uVar6 = *param_4;
      *param_4 = local_10;
      uVar2 = *(undefined4 *)(param_4 + 1);
      *(undefined4 *)(param_4 + 1) = local_8;
      local_10 = uVar6;
      local_8 = uVar2;
      QFont::~QFont((QFont *)&local_10);
      return;
    case 1:
      uVar6 = QQuickLabel::background(param_1);
      *param_4 = uVar6;
      return;
    case 2:
      QQuickLabel::palette();
      *(undefined4 *)(param_4 + 1) = local_8;
      uVar6 = *param_4;
      *param_4 = local_10;
      local_10 = uVar6;
      QPalette::~QPalette((QPalette *)&local_10);
      return;
    case 3:
      uVar6 = QQuickLabel::implicitBackgroundWidth(param_1);
      break;
    case 4:
      uVar6 = QQuickLabel::implicitBackgroundHeight(param_1);
      break;
    case 5:
      uVar6 = QQuickLabel::topInset(param_1);
      break;
    case 6:
      uVar6 = QQuickLabel::leftInset(param_1);
      break;
    case 7:
      uVar6 = QQuickLabel::rightInset(param_1);
      break;
    case 8:
      uVar6 = QQuickLabel::bottomInset(param_1);
      break;
    default:
      goto switchD_001df168_default;
    }
    *param_4 = uVar6;
switchD_001df168_default:
    return;
  }
  puVar1 = (undefined8 *)param_4[1];
  pcVar3 = (code *)*puVar1;
  if ((pcVar3 == QQuickLabel::fontChanged) && (puVar1[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
    return;
  }
  if ((pcVar3 == QQuickLabel::backgroundChanged) && (puVar1[1] == 0)) {
    uVar2 = 1;
    goto LAB_001df208;
  }
  if ((pcVar3 == QQuickLabel::paletteChanged) && (puVar1[1] == 0)) {
    uVar2 = 2;
    goto LAB_001df208;
  }
  if (pcVar3 == QQuickLabel::implicitBackgroundWidthChanged) {
    if (puVar1[1] == 0) {
      uVar2 = 3;
      goto LAB_001df208;
    }
  }
  else if ((pcVar3 == QQuickLabel::implicitBackgroundHeightChanged) && (puVar1[1] == 0)) {
    uVar2 = 4;
    goto LAB_001df208;
  }
  if (pcVar3 == QQuickLabel::topInsetChanged) {
    if (puVar1[1] == 0) {
      uVar2 = 5;
      goto LAB_001df208;
    }
LAB_001df498:
    if (pcVar3 == QQuickLabel::rightInsetChanged) {
      return;
    }
  }
  else {
    if (pcVar3 == QQuickLabel::leftInsetChanged) {
      if (puVar1[1] == 0) {
        uVar2 = 6;
        goto LAB_001df208;
      }
      goto LAB_001df498;
    }
    if (pcVar3 == QQuickLabel::rightInsetChanged) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 7;
      goto LAB_001df208;
    }
  }
  if (pcVar3 != QQuickLabel::bottomInsetChanged) {
    return;
  }
  if (puVar1[1] != 0) {
    return;
  }
  uVar2 = 8;
LAB_001df208:
  *(undefined4 *)*param_4 = uVar2;
  return;
}

