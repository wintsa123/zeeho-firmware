// 功能：调用 QScreen::geometryChanged 处理状态变化。
// rea decompile_all
// name: FUN_003d59d8
// address: 0x3d59d8
// body: available
// range: 0x3d59d8-0x3d5d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d59d8(undefined1 param_1 [16],undefined8 param_2,QScreen *param_3,int param_4,
                 undefined4 param_5,undefined8 *param_6)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined1 (*pauVar4) [16];
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined8 local_8;
  
  if (param_4 == 0) {
    switch(param_5) {
    case 0:
      QScreen::geometryChanged(param_3,(QRect *)param_6[1]);
      return;
    case 1:
      QScreen::availableGeometryChanged(param_3,(QRect *)param_6[1]);
      return;
    case 2:
      QScreen::physicalSizeChanged(param_3,(QSizeF *)param_6[1]);
      return;
    case 3:
      QScreen::physicalDotsPerInchChanged(param_3,*(double *)param_6[1]);
      return;
    case 4:
      QScreen::logicalDotsPerInchChanged(param_3,*(double *)param_6[1]);
      return;
    case 5:
      QScreen::virtualGeometryChanged(param_3,(QRect *)param_6[1]);
      return;
    case 6:
      QScreen::primaryOrientationChanged(param_3,*(undefined4 *)param_6[1]);
      return;
    case 7:
      QScreen::orientationChanged(param_3,*(undefined4 *)param_6[1]);
      return;
    case 8:
      QScreen::refreshRateChanged(param_3,*(double *)param_6[1]);
      return;
    default:
      return;
    }
  }
  if (param_4 == 10) {
    puVar1 = (undefined8 *)param_6[1];
    pcVar3 = (code *)*puVar1;
    if (pcVar3 == QScreen::geometryChanged) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_6 = 0;
        return;
      }
    }
    else if ((pcVar3 == QScreen::availableGeometryChanged) && (puVar1[1] == 0)) {
      uVar2 = 1;
      goto LAB_003d5adc;
    }
    if ((pcVar3 == QScreen::physicalSizeChanged) && (puVar1[1] == 0)) {
      uVar2 = 2;
    }
    else {
      if (pcVar3 == QScreen::physicalDotsPerInchChanged) {
        if (puVar1[1] == 0) {
          uVar2 = 3;
          goto LAB_003d5adc;
        }
      }
      else if ((pcVar3 == QScreen::logicalDotsPerInchChanged) && (puVar1[1] == 0)) {
        uVar2 = 4;
        goto LAB_003d5adc;
      }
      if ((pcVar3 == QScreen::virtualGeometryChanged) && (puVar1[1] == 0)) {
        uVar2 = 5;
      }
      else {
        if (pcVar3 == QScreen::primaryOrientationChanged) {
          if (puVar1[1] == 0) {
            uVar2 = 6;
            goto LAB_003d5adc;
          }
        }
        else if ((pcVar3 == QScreen::orientationChanged) && (puVar1[1] == 0)) {
          uVar2 = 7;
          goto LAB_003d5adc;
        }
        if (pcVar3 != QScreen::refreshRateChanged) {
          return;
        }
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 8;
      }
    }
LAB_003d5adc:
    *(undefined4 *)*param_6 = uVar2;
    return;
  }
  if (param_4 != 1) {
    return;
  }
  pauVar4 = (undefined1 (*) [16])*param_6;
  switch(param_5) {
  case 0:
    QScreen::name();
    goto LAB_003d5bfc;
  case 1:
    QScreen::manufacturer();
    goto LAB_003d5bfc;
  case 2:
    QScreen::model();
    goto LAB_003d5bfc;
  case 3:
    QScreen::serialNumber();
LAB_003d5bfc:
    uVar5 = *(undefined8 *)*pauVar4;
    *(undefined8 *)*pauVar4 = local_8;
    local_8 = uVar5;
    FUN_001f37ac(&local_8);
    return;
  case 4:
    uVar2 = QScreen::depth(param_3);
    goto LAB_003d5c4c;
  case 5:
    uVar5 = QScreen::size(param_3);
    goto LAB_003d5c58;
  case 6:
    uVar5 = QScreen::availableSize(param_3);
    goto LAB_003d5c58;
  case 7:
    uVar5 = QScreen::virtualSize();
    goto LAB_003d5c58;
  case 8:
    uVar5 = QScreen::availableVirtualSize();
LAB_003d5c58:
    *(undefined8 *)*pauVar4 = uVar5;
    return;
  case 9:
    auVar6 = QScreen::geometry(param_3);
    goto LAB_003d5c7c;
  case 10:
    auVar6 = QScreen::availableGeometry(param_3);
    goto LAB_003d5c7c;
  case 0xb:
    auVar6 = QScreen::virtualGeometry();
    goto LAB_003d5c7c;
  case 0xc:
    auVar6 = QScreen::availableVirtualGeometry();
LAB_003d5c7c:
    *pauVar4 = auVar6;
    return;
  case 0xd:
    uVar5 = QScreen::physicalSize(param_3);
    *(undefined8 *)*pauVar4 = uVar5;
    *(undefined8 *)(*pauVar4 + 8) = param_2;
    return;
  case 0xe:
    uVar5 = QScreen::physicalDotsPerInchX(param_3);
    break;
  case 0xf:
    uVar5 = QScreen::physicalDotsPerInchY();
    break;
  case 0x10:
    uVar5 = QScreen::physicalDotsPerInch();
    break;
  case 0x11:
    uVar5 = QScreen::logicalDotsPerInchX(param_3);
    break;
  case 0x12:
    uVar5 = QScreen::logicalDotsPerInchY();
    break;
  case 0x13:
    uVar5 = QScreen::logicalDotsPerInch();
    break;
  case 0x14:
    uVar5 = QScreen::devicePixelRatio(param_3);
    break;
  case 0x15:
    uVar2 = QScreen::primaryOrientation(param_3);
    goto LAB_003d5c4c;
  case 0x16:
    uVar2 = QScreen::orientation(param_3);
    goto LAB_003d5c4c;
  case 0x17:
    uVar2 = QScreen::nativeOrientation(param_3);
LAB_003d5c4c:
    *(undefined4 *)*pauVar4 = uVar2;
    return;
  case 0x18:
    uVar5 = QScreen::refreshRate(param_3);
    break;
  default:
    goto switchD_003d5a04_default;
  }
  *(undefined8 *)*pauVar4 = uVar5;
switchD_003d5a04_default:
  return;
}

