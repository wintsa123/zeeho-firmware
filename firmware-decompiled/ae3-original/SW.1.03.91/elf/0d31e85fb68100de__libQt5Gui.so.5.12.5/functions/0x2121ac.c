// 功能：调用 QWindow::screenChanged 处理状态变化。
// rea decompile_all
// name: FUN_002121ac
// address: 0x2121ac
// body: available
// range: 0x2121ac-0x2127eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002121ac(QWindow *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  code *pcVar4;
  QString *pQVar5;
  undefined8 uVar6;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QWindow::screenChanged(param_1,*(QScreen **)param_4[1]);
      return;
    case 1:
      QWindow::modalityChanged(param_1,*(undefined4 *)param_4[1]);
      return;
    case 2:
      QWindow::windowStateChanged(param_1,*(undefined4 *)param_4[1]);
      return;
    case 3:
      QWindow::windowTitleChanged(param_1,(QString *)param_4[1]);
      return;
    case 4:
      QWindow::xChanged(param_1,*(int *)param_4[1]);
      return;
    case 5:
      QWindow::yChanged(param_1,*(int *)param_4[1]);
      return;
    case 6:
      QWindow::widthChanged(param_1,*(int *)param_4[1]);
      return;
    case 7:
      QWindow::heightChanged(param_1,*(int *)param_4[1]);
      return;
    case 8:
      QWindow::minimumWidthChanged(param_1,*(int *)param_4[1]);
      return;
    case 9:
      QWindow::minimumHeightChanged(param_1,*(int *)param_4[1]);
      return;
    case 10:
      QWindow::maximumWidthChanged(param_1,*(int *)param_4[1]);
      return;
    case 0xb:
      QWindow::maximumHeightChanged(param_1,*(int *)param_4[1]);
      return;
    case 0xc:
      QWindow::visibleChanged(param_1,*(bool *)param_4[1]);
      return;
    case 0xd:
      QWindow::visibilityChanged(param_1,*(undefined4 *)param_4[1]);
      return;
    case 0xe:
      QWindow::activeChanged(param_1);
      return;
    case 0xf:
      QWindow::contentOrientationChanged(param_1,*(undefined4 *)param_4[1]);
      return;
    case 0x10:
      QWindow::focusObjectChanged(param_1,*(QObject **)param_4[1]);
      return;
    case 0x11:
      QWindow::opacityChanged(param_1,*(double *)param_4[1]);
      return;
    case 0x12:
      QWindow::requestActivate(param_1);
      return;
    case 0x13:
switchD_0021277c_caseD_b:
      QWindow::setVisible(SUB81(param_1,0));
      return;
    case 0x14:
      QWindow::show(param_1);
      return;
    case 0x15:
      QWindow::hide(param_1);
      return;
    case 0x16:
      QWindow::showMinimized(param_1);
      return;
    case 0x17:
      QWindow::showMaximized(param_1);
      return;
    case 0x18:
      QWindow::showFullScreen(param_1);
      return;
    case 0x19:
      QWindow::showNormal(param_1);
      return;
    case 0x1a:
      uVar2 = QWindow::close(param_1);
      if ((undefined1 *)*param_4 == (undefined1 *)0x0) {
        return;
      }
      *(undefined1 *)*param_4 = uVar2;
      return;
    case 0x1b:
      QWindow::raise(param_1);
      return;
    case 0x1c:
      QWindow::lower(param_1);
      return;
    case 0x1d:
      pQVar5 = (QString *)param_4[1];
      break;
    case 0x1e:
      pQVar5 = (QString *)param_4[1];
switchD_0021277c_caseD_3:
      QWindow::setX(param_1,*(int *)pQVar5);
      return;
    case 0x1f:
      pQVar5 = (QString *)param_4[1];
switchD_0021277c_caseD_4:
      QWindow::setY(param_1,*(int *)pQVar5);
      return;
    case 0x20:
      pQVar5 = (QString *)param_4[1];
switchD_0021277c_caseD_5:
      QWindow::setWidth(param_1,*(int *)pQVar5);
      return;
    case 0x21:
      pQVar5 = (QString *)param_4[1];
switchD_0021277c_caseD_6:
      QWindow::setHeight(param_1,*(int *)pQVar5);
      return;
    case 0x22:
      QWindow::setGeometry
                (param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3],*(int *)param_4[4]
                );
      return;
    case 0x23:
      QWindow::setGeometry(param_1,(QRect *)param_4[1]);
      return;
    case 0x24:
      pQVar5 = (QString *)param_4[1];
switchD_0021277c_caseD_7:
      QWindow::setMinimumWidth(param_1,*(int *)pQVar5);
      return;
    case 0x25:
      pQVar5 = (QString *)param_4[1];
switchD_0021277c_caseD_8:
      QWindow::setMinimumHeight(param_1,*(int *)pQVar5);
      return;
    case 0x26:
      pQVar5 = (QString *)param_4[1];
switchD_0021277c_caseD_9:
      QWindow::setMaximumWidth(param_1,*(int *)pQVar5);
      return;
    case 0x27:
      pQVar5 = (QString *)param_4[1];
switchD_0021277c_caseD_a:
      QWindow::setMaximumHeight(param_1,*(int *)pQVar5);
      return;
    case 0x28:
      QWindow::alert(param_1,*(int *)param_4[1]);
      return;
    case 0x29:
      QWindow::requestUpdate(param_1);
      return;
    case 0x2a:
      QWindowPrivate::_q_clearAlert(*(QWindowPrivate **)(param_1 + 8));
      return;
    default:
      return;
    }
switchD_0021277c_caseD_0:
    QWindow::setTitle(param_1,pQVar5);
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if ((pcVar4 == QWindow::screenChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar4 == QWindow::modalityChanged) && (puVar1[1] == 0)) {
      uVar3 = 1;
      goto LAB_00212490;
    }
    if ((pcVar4 == QWindow::windowStateChanged) && (puVar1[1] == 0)) {
      uVar3 = 2;
      goto LAB_00212490;
    }
    if ((pcVar4 == QWindow::windowTitleChanged) && (puVar1[1] == 0)) {
      uVar3 = 3;
      goto LAB_00212490;
    }
    if ((pcVar4 == QWindow::xChanged) && (puVar1[1] == 0)) {
      uVar3 = 4;
      goto LAB_00212490;
    }
    if ((pcVar4 == QWindow::yChanged) && (puVar1[1] == 0)) {
      uVar3 = 5;
      goto LAB_00212490;
    }
    if ((pcVar4 == QWindow::widthChanged) && (puVar1[1] == 0)) {
      uVar3 = 6;
      goto LAB_00212490;
    }
    if ((pcVar4 == QWindow::heightChanged) && (puVar1[1] == 0)) {
      uVar3 = 7;
      goto LAB_00212490;
    }
    if (pcVar4 == QWindow::minimumWidthChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 8;
        goto LAB_00212490;
      }
LAB_002127bc:
      if (pcVar4 != QWindow::maximumWidthChanged) {
LAB_002125b8:
        if ((pcVar4 == QWindow::maximumHeightChanged) && (puVar1[1] == 0)) {
          uVar3 = 0xb;
          goto LAB_00212490;
        }
      }
    }
    else {
      if (pcVar4 == QWindow::minimumHeightChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 9;
          goto LAB_00212490;
        }
        goto LAB_002127bc;
      }
      if (pcVar4 != QWindow::maximumWidthChanged) goto LAB_002125b8;
      if (puVar1[1] == 0) {
        uVar3 = 10;
        goto LAB_00212490;
      }
    }
    if ((pcVar4 == QWindow::visibleChanged) && (puVar1[1] == 0)) {
      uVar3 = 0xc;
    }
    else if ((pcVar4 == QWindow::visibilityChanged) && (puVar1[1] == 0)) {
      uVar3 = 0xd;
    }
    else if ((pcVar4 == QWindow::activeChanged) && (puVar1[1] == 0)) {
      uVar3 = 0xe;
    }
    else if ((pcVar4 == QWindow::contentOrientationChanged) && (puVar1[1] == 0)) {
      uVar3 = 0xf;
    }
    else if ((pcVar4 == QWindow::focusObjectChanged) && (puVar1[1] == 0)) {
      uVar3 = 0x10;
    }
    else {
      if (pcVar4 != QWindow::opacityChanged) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 0x11;
    }
LAB_00212490:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    pQVar5 = (QString *)*param_4;
    switch(param_3) {
    case 0:
      goto switchD_0021277c_caseD_0;
    case 1:
      QWindow::setModality(param_1,*(int *)pQVar5);
      return;
    case 2:
      QWindow::setFlags(param_1,*(int *)pQVar5);
      return;
    case 3:
      goto switchD_0021277c_caseD_3;
    case 4:
      goto switchD_0021277c_caseD_4;
    case 5:
      goto switchD_0021277c_caseD_5;
    case 6:
      goto switchD_0021277c_caseD_6;
    case 7:
      goto switchD_0021277c_caseD_7;
    case 8:
      goto switchD_0021277c_caseD_8;
    case 9:
      goto switchD_0021277c_caseD_9;
    case 10:
      goto switchD_0021277c_caseD_a;
    case 0xb:
      goto switchD_0021277c_caseD_b;
    default:
      return;
    case 0xd:
      QWindow::setVisibility(param_1,*(int *)pQVar5);
      return;
    case 0xe:
      QWindow::reportContentOrientationChange(param_1,*(int *)pQVar5);
      return;
    case 0xf:
      QWindow::setOpacity(param_1,*(double *)pQVar5);
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    QWindow::title();
    uVar6 = *param_4;
    *param_4 = local_8;
    local_8 = uVar6;
    FUN_001f37ac(&local_8);
    return;
  case 1:
    uVar3 = QWindow::modality(param_1);
    break;
  case 2:
    uVar3 = QWindow::flags(param_1);
    break;
  case 3:
    uVar3 = QWindow::geometry(param_1);
    break;
  case 4:
    QWindow::geometry(param_1);
    uVar3 = extraout_var;
    break;
  case 5:
    uVar3 = FUN_00215094();
    break;
  case 6:
    uVar3 = FUN_002150b0();
    break;
  case 7:
    uVar3 = QWindow::minimumSize(param_1);
    break;
  case 8:
    QWindow::minimumSize(param_1);
    uVar3 = extraout_var_00;
    break;
  case 9:
    uVar3 = QWindow::maximumSize(param_1);
    break;
  case 10:
    QWindow::maximumSize(param_1);
    uVar3 = extraout_var_01;
    break;
  case 0xb:
    uVar2 = QWindow::isVisible(param_1);
    goto LAB_00212728;
  case 0xc:
    uVar2 = QWindow::isActive(param_1);
LAB_00212728:
    *(undefined1 *)param_4 = uVar2;
    return;
  case 0xd:
    uVar3 = QWindow::visibility(param_1);
    break;
  case 0xe:
    uVar3 = QWindow::contentOrientation(param_1);
    break;
  case 0xf:
    uVar6 = QWindow::opacity(param_1);
    *param_4 = uVar6;
  default:
    goto switchD_002121dc_default;
  }
  *(undefined4 *)param_4 = uVar3;
switchD_002121dc_default:
  return;
}

