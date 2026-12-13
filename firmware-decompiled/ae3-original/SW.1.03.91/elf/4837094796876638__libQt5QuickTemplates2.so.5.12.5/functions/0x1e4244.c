// 功能：调用 QQuickSpinButton::pressedChanged 处理状态变化。
// rea decompile_all
// name: FUN_001e4244
// address: 0x1e4244
// body: available
// range: 0x1e4244-0x1e44c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e4244(QQuickSpinButton *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined1 auStack_8 [8];
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickSpinButton::pressedChanged(param_1);
      return;
    case 1:
      QQuickSpinButton::indicatorChanged(param_1);
      return;
    case 2:
      QQuickSpinButton::hoveredChanged(param_1);
      return;
    case 3:
      QQuickSpinButton::implicitIndicatorWidthChanged(param_1);
      return;
    case 4:
      QQuickSpinButton::implicitIndicatorHeightChanged(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if ((pcVar5 == QQuickSpinButton::pressedChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar5 == QQuickSpinButton::indicatorChanged) && (puVar1[1] == 0)) {
      uVar3 = 1;
    }
    else {
      if (pcVar5 == QQuickSpinButton::hoveredChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 2;
          goto LAB_001e4310;
        }
      }
      else if (pcVar5 == QQuickSpinButton::implicitIndicatorWidthChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 3;
        goto LAB_001e4310;
      }
      if (pcVar5 != QQuickSpinButton::implicitIndicatorHeightChanged) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 4;
    }
LAB_001e4310:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 == 0xb) {
    piVar6 = (int *)*param_4;
    if (param_3 != 1) {
      *piVar6 = -1;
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
    *piVar6 = DAT_00227d04;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 1) {
      QQuickSpinButton::setIndicator(param_1,(QQuickItem *)*param_4);
      return;
    }
    if (param_3 == 2) {
      QQuickSpinButton::setHovered(param_1,*(bool *)param_4);
      return;
    }
    if (param_3 == 0) {
      QQuickSpinButton::setPressed(param_1,*(bool *)param_4);
      return;
    }
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar2 = QQuickSpinButton::isPressed(param_1);
    break;
  case 1:
    uVar7 = QQuickSpinButton::indicator(param_1);
    *param_4 = uVar7;
    return;
  case 2:
    uVar2 = QQuickSpinButton::isHovered(param_1);
    break;
  case 3:
    uVar7 = QQuickSpinButton::implicitIndicatorWidth(param_1);
    goto LAB_001e443c;
  case 4:
    uVar7 = QQuickSpinButton::implicitIndicatorHeight(param_1);
LAB_001e443c:
    *param_4 = uVar7;
  default:
    goto switchD_001e4278_default;
  }
  *(undefined1 *)param_4 = uVar2;
switchD_001e4278_default:
  return;
}

