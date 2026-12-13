// 功能：调用 QQuickDialogButtonBox::positionChanged 处理状态变化。
// rea decompile_all
// name: FUN_001ddb54
// address: 0x1ddb54
// body: available
// range: 0x1ddb54-0x1de02b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ddb54(QQuickDialogButtonBox *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  int *piVar6;
  undefined1 auStack_8 [8];
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickDialogButtonBox::accepted(param_1);
      return;
    case 1:
      QQuickDialogButtonBox::rejected(param_1);
      return;
    case 2:
      QQuickDialogButtonBox::helpRequested(param_1);
      return;
    case 3:
      QQuickDialogButtonBox::clicked(param_1,*(QQuickAbstractButton **)param_4[1]);
      return;
    case 4:
      QQuickDialogButtonBox::positionChanged(param_1);
      return;
    case 5:
      QQuickDialogButtonBox::alignmentChanged(param_1);
      return;
    case 6:
      QQuickDialogButtonBox::standardButtonsChanged(param_1);
      return;
    case 7:
      QQuickDialogButtonBox::delegateChanged(param_1);
      return;
    case 8:
      QQuickDialogButtonBox::applied(param_1);
      return;
    case 9:
      QQuickDialogButtonBox::reset(param_1);
      return;
    case 10:
      QQuickDialogButtonBox::discarded(param_1);
      return;
    case 0xb:
      QQuickDialogButtonBox::buttonLayoutChanged(param_1);
      return;
    case 0xc:
      goto switchD_001ddb8c_caseD_c;
    default:
      return;
    }
  }
  if (param_2 == 0xc) {
    piVar6 = (int *)*param_4;
    if ((param_3 != 0xc) || (*(int *)param_4[1] != 0)) {
      *piVar6 = -1;
      return;
    }
    if (DAT_00227e14 == 0) {
      QMetaObject::normalizedType("QPlatformDialogHelper::StandardButton");
      iVar2 = QMetaType::registerNormalizedType(auStack_8,&DAT_001dd980,&LAB_001dd984,4,0x114,0);
      FUN_00194620(auStack_8);
      DAT_00227e14 = iVar2;
    }
    *piVar6 = DAT_00227e14;
    return;
  }
  if (param_2 != 10) {
    if (param_2 == 0xb) {
      piVar6 = (int *)*param_4;
      if (param_3 != 3) {
        *piVar6 = -1;
        return;
      }
      if (DAT_00227d4c == 0) {
        QMetaObject::normalizedType("QQmlComponent *");
        iVar2 = QMetaType::registerNormalizedType
                          (auStack_8,&DAT_001aedd4,&LAB_001aedd8,8,0x10c,
                           &QQmlComponent::staticMetaObject);
        FUN_00194620(auStack_8);
        DAT_00227d4c = iVar2;
      }
      *piVar6 = DAT_00227d4c;
      return;
    }
    if (param_2 != 1) {
      if (param_2 == 2) {
        param_4 = (undefined8 *)*param_4;
        switch(param_3) {
        case 0:
          QQuickDialogButtonBox::setPosition(param_1,*(undefined4 *)param_4);
          return;
        case 1:
          QQuickDialogButtonBox::setAlignment(param_1,*(undefined4 *)param_4);
          return;
        case 2:
          QQuickDialogButtonBox::setStandardButtons(param_1,*(undefined4 *)param_4);
          return;
        case 3:
          QQuickDialogButtonBox::setDelegate(param_1,(QQmlComponent *)*param_4);
          return;
        case 4:
          QQuickDialogButtonBox::setButtonLayout(param_1,*(undefined4 *)param_4);
          return;
        default:
          return;
        }
      }
      if (param_2 != 3) {
        return;
      }
      if (param_3 == 1) {
        QQuickDialogButtonBox::resetAlignment(param_1);
        return;
      }
      if (param_3 == 4) {
        QQuickDialogButtonBox::resetButtonLayout(param_1);
        return;
      }
      return;
    }
    param_4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      uVar3 = QQuickDialogButtonBox::position(param_1);
      break;
    case 1:
      uVar3 = QQuickDialogButtonBox::alignment(param_1);
      break;
    case 2:
      uVar3 = QQuickDialogButtonBox::standardButtons(param_1);
      break;
    case 3:
      uVar4 = QQuickDialogButtonBox::delegate(param_1);
      *param_4 = uVar4;
      return;
    case 4:
      uVar3 = QQuickDialogButtonBox::buttonLayout(param_1);
      break;
    default:
      goto switchD_001ddb8c_default;
    }
    *(undefined4 *)param_4 = uVar3;
switchD_001ddb8c_default:
    return;
  }
  puVar1 = (undefined8 *)param_4[1];
  pcVar5 = (code *)*puVar1;
  if (pcVar5 == QQuickDialogButtonBox::accepted) {
    if (puVar1[1] == 0) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
LAB_001ddd34:
    if ((pcVar5 == QQuickDialogButtonBox::helpRequested) && (puVar1[1] == 0)) {
      uVar3 = 2;
      goto LAB_001ddd2c;
    }
  }
  else {
    if (pcVar5 != QQuickDialogButtonBox::rejected) goto LAB_001ddd34;
    if (puVar1[1] == 0) {
      uVar3 = 1;
      goto LAB_001ddd2c;
    }
  }
  if ((pcVar5 == QQuickDialogButtonBox::clicked) && (puVar1[1] == 0)) {
    uVar3 = 3;
    goto LAB_001ddd2c;
  }
  if ((pcVar5 == QQuickDialogButtonBox::positionChanged) && (puVar1[1] == 0)) {
    uVar3 = 4;
    goto LAB_001ddd2c;
  }
  if ((pcVar5 == QQuickDialogButtonBox::alignmentChanged) && (puVar1[1] == 0)) {
    uVar3 = 5;
    goto LAB_001ddd2c;
  }
  if (pcVar5 == QQuickDialogButtonBox::standardButtonsChanged) {
    if (puVar1[1] == 0) {
      uVar3 = 6;
      goto LAB_001ddd2c;
    }
  }
  else if ((pcVar5 == QQuickDialogButtonBox::delegateChanged) && (puVar1[1] == 0)) {
    uVar3 = 7;
    goto LAB_001ddd2c;
  }
  if (pcVar5 == QQuickDialogButtonBox::applied) {
    if (puVar1[1] == 0) {
      uVar3 = 8;
      goto LAB_001ddd2c;
    }
LAB_001ddffc:
    if (pcVar5 == QQuickDialogButtonBox::discarded) {
      return;
    }
  }
  else {
    if (pcVar5 == QQuickDialogButtonBox::reset) {
      if (puVar1[1] == 0) {
        uVar3 = 9;
        goto LAB_001ddd2c;
      }
      goto LAB_001ddffc;
    }
    if (pcVar5 == QQuickDialogButtonBox::discarded) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 10;
      goto LAB_001ddd2c;
    }
  }
  if (pcVar5 != QQuickDialogButtonBox::buttonLayoutChanged) {
    return;
  }
  if (puVar1[1] != 0) {
    return;
  }
  uVar3 = 0xb;
LAB_001ddd2c:
  *(undefined4 *)*param_4 = uVar3;
  return;
switchD_001ddb8c_caseD_c:
  uVar4 = QQuickDialogButtonBox::standardButton(param_1,*(undefined4 *)param_4[1]);
  if ((undefined8 *)*param_4 == (undefined8 *)0x0) {
    return;
  }
  *(undefined8 *)*param_4 = uVar4;
  return;
}

