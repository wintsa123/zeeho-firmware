// 功能：调用 QQuickStackView::busyChanged 处理状态变化。
// rea decompile_all
// name: FUN_001e5200
// address: 0x1e5200
// body: available
// range: 0x1e5200-0x1e5697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e5200(QQuickStackView *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  code *pcVar6;
  QJSValue *pQVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined8 local_8;
  
  if (param_2 != 0) {
    if (param_2 == 0xc) {
      puVar8 = (undefined4 *)*param_4;
      if (((param_3 == 0xe) || (param_3 == 0xf)) && (*(int *)param_4[1] == 0)) {
        uVar3 = FUN_00196b14();
      }
      else {
        uVar3 = 0xffffffff;
      }
      *puVar8 = uVar3;
      return;
    }
    if (param_2 == 10) {
      puVar1 = (undefined8 *)param_4[1];
      pcVar6 = (code *)*puVar1;
      if ((pcVar6 == QQuickStackView::busyChanged) && (puVar1[1] == 0)) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      if ((pcVar6 == QQuickStackView::depthChanged) && (puVar1[1] == 0)) {
        uVar3 = 1;
        goto LAB_001e53ac;
      }
      if ((pcVar6 == QQuickStackView::currentItemChanged) && (puVar1[1] == 0)) {
        uVar3 = 2;
        goto LAB_001e53ac;
      }
      if (pcVar6 == QQuickStackView::popEnterChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 3;
          goto LAB_001e53ac;
        }
LAB_001e5414:
        if ((pcVar6 == QQuickStackView::pushEnterChanged) && (puVar1[1] == 0)) {
          uVar3 = 5;
          goto LAB_001e53ac;
        }
      }
      else {
        if (pcVar6 != QQuickStackView::popExitChanged) goto LAB_001e5414;
        if (puVar1[1] == 0) {
          uVar3 = 4;
          goto LAB_001e53ac;
        }
      }
      if (pcVar6 == QQuickStackView::pushExitChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 6;
          goto LAB_001e53ac;
        }
LAB_001e5668:
        if (pcVar6 == QQuickStackView::replaceExitChanged) {
          return;
        }
      }
      else {
        if (pcVar6 == QQuickStackView::replaceEnterChanged) {
          if (puVar1[1] == 0) {
            uVar3 = 7;
            goto LAB_001e53ac;
          }
          goto LAB_001e5668;
        }
        if (pcVar6 == QQuickStackView::replaceExitChanged) {
          if (puVar1[1] != 0) {
            return;
          }
          uVar3 = 8;
          goto LAB_001e53ac;
        }
      }
      if (pcVar6 != QQuickStackView::emptyChanged) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 9;
LAB_001e53ac:
      *(undefined4 *)*param_4 = uVar3;
      return;
    }
    if (param_2 == 0xb) {
      piVar9 = (int *)*param_4;
      if (param_3 == 2) {
        if (DAT_00227d04 == 0) {
          QMetaObject::normalizedType("QQuickItem *");
          iVar4 = QMetaType::registerNormalizedType
                            (&local_8,&DAT_0019d5d4,&LAB_0019d5d8,8,0x10c,
                             &QQuickItem::staticMetaObject);
          FUN_00194620(&local_8);
          DAT_00227d04 = iVar4;
        }
        *piVar9 = DAT_00227d04;
        return;
      }
      if (param_3 == 3) {
        iVar4 = FUN_00196b14();
      }
      else {
        iVar4 = -1;
      }
      *piVar9 = iVar4;
      return;
    }
    if (param_2 != 1) {
      if (param_2 != 2) {
        return;
      }
      pQVar7 = (QJSValue *)*param_4;
      switch(param_3) {
      case 3:
        QQuickStackView::setInitialItem(param_1,pQVar7);
        return;
      case 4:
        QQuickStackView::setPopEnter(param_1,*(QQuickTransition **)pQVar7);
        return;
      case 5:
        QQuickStackView::setPopExit(param_1,*(QQuickTransition **)pQVar7);
        return;
      case 6:
        QQuickStackView::setPushEnter(param_1,*(QQuickTransition **)pQVar7);
        return;
      case 7:
        QQuickStackView::setPushExit(param_1,*(QQuickTransition **)pQVar7);
        return;
      case 8:
        QQuickStackView::setReplaceEnter(param_1,*(QQuickTransition **)pQVar7);
        return;
      case 9:
        QQuickStackView::setReplaceExit(param_1,*(QQuickTransition **)pQVar7);
        return;
      default:
        return;
      }
    }
    param_4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      uVar2 = QQuickStackView::isBusy(param_1);
      goto LAB_001e5538;
    case 1:
      uVar3 = QQuickStackView::depth(param_1);
      *(undefined4 *)param_4 = uVar3;
      return;
    case 2:
      uVar5 = QQuickStackView::currentItem(param_1);
      break;
    case 3:
      QQuickStackView::initialItem();
      uVar5 = *param_4;
      *param_4 = local_8;
      local_8 = uVar5;
      QJSValue::~QJSValue((QJSValue *)&local_8);
      return;
    case 4:
      uVar5 = QQuickStackView::popEnter(param_1);
      break;
    case 5:
      uVar5 = QQuickStackView::popExit(param_1);
      break;
    case 6:
      uVar5 = QQuickStackView::pushEnter(param_1);
      break;
    case 7:
      uVar5 = QQuickStackView::pushExit(param_1);
      break;
    case 8:
      uVar5 = QQuickStackView::replaceEnter(param_1);
      break;
    case 9:
      uVar5 = QQuickStackView::replaceExit(param_1);
      break;
    case 10:
      uVar2 = QQuickStackView::isEmpty(param_1);
LAB_001e5538:
      *(undefined1 *)param_4 = uVar2;
    default:
      goto switchD_001e5234_default;
    }
    *param_4 = uVar5;
switchD_001e5234_default:
    return;
  }
  switch(param_3) {
  case 0:
    QQuickStackView::busyChanged(param_1);
    return;
  case 1:
    QQuickStackView::depthChanged(param_1);
    return;
  case 2:
    QQuickStackView::currentItemChanged(param_1);
    return;
  case 3:
    QQuickStackView::popEnterChanged(param_1);
    return;
  case 4:
    QQuickStackView::popExitChanged(param_1);
    return;
  case 5:
    QQuickStackView::pushEnterChanged(param_1);
    return;
  case 6:
    QQuickStackView::pushExitChanged(param_1);
    return;
  case 7:
    QQuickStackView::replaceEnterChanged(param_1);
    return;
  case 8:
    QQuickStackView::replaceExitChanged(param_1);
    return;
  case 9:
    QQuickStackView::emptyChanged(param_1);
    return;
  case 10:
    uVar3 = *(undefined4 *)param_4[1];
    goto LAB_001e529c;
  case 0xb:
    uVar3 = 0;
LAB_001e529c:
    QQuickStackView::clear(param_1,uVar3);
    return;
  case 0xc:
    puVar8 = (undefined4 *)param_4[1];
    uVar3 = *(undefined4 *)param_4[2];
    break;
  case 0xd:
    uVar3 = 0;
    puVar8 = (undefined4 *)param_4[1];
    break;
  case 0xe:
    uVar3 = *(undefined4 *)param_4[2];
    goto LAB_001e52e0;
  case 0xf:
    uVar3 = 0;
LAB_001e52e0:
    uVar5 = QQuickStackView::find(param_1,param_4[1],uVar3);
    goto LAB_001e52bc;
  case 0x10:
    QQuickStackView::push(param_1,*(QQmlV4Function **)param_4[1]);
    return;
  case 0x11:
    QQuickStackView::pop(param_1,*(QQmlV4Function **)param_4[1]);
    return;
  case 0x12:
    QQuickStackView::replace(param_1,*(QQmlV4Function **)param_4[1]);
    return;
  default:
    return;
  }
  uVar5 = QQuickStackView::get(param_1,*puVar8,uVar3);
LAB_001e52bc:
  if ((undefined8 *)*param_4 == (undefined8 *)0x0) {
    return;
  }
  *(undefined8 *)*param_4 = uVar5;
  return;
}

