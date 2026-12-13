// 功能：调用 QQuickDialog::titleChanged 处理状态变化。
// rea decompile_all
// name: FUN_001dd308
// address: 0x1dd308
// body: available
// range: 0x1dd308-0x1dd84f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dd308(QQuickDialog *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  code *pcVar6;
  QArrayData *pQVar7;
  QString *pQVar8;
  int *piVar9;
  QArrayData *local_8;
  
  if (param_2 != 0) {
    if (param_2 == 0xc) {
      piVar9 = (int *)*param_4;
      if ((param_3 != 0x12) || (*(int *)param_4[1] != 0)) {
        *piVar9 = -1;
        return;
      }
      if (DAT_00227e14 == 0) {
        QMetaObject::normalizedType("QPlatformDialogHelper::StandardButton");
        iVar3 = QMetaType::registerNormalizedType(&local_8,&DAT_001dd980,&LAB_001dd984,4,0x114,0);
        FUN_00194620(&local_8);
        DAT_00227e14 = iVar3;
      }
      *piVar9 = DAT_00227e14;
      return;
    }
    if (param_2 == 10) {
      puVar1 = (undefined8 *)param_4[1];
      pcVar6 = (code *)*puVar1;
      if ((pcVar6 == QQuickDialog::accepted) && (puVar1[1] == 0)) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      if ((pcVar6 == QQuickDialog::rejected) && (puVar1[1] == 0)) {
        uVar4 = 1;
        goto LAB_001dd4ec;
      }
      if ((pcVar6 == QQuickDialog::titleChanged) && (puVar1[1] == 0)) {
        uVar4 = 2;
        goto LAB_001dd4ec;
      }
      if ((pcVar6 == QQuickDialog::headerChanged) && (puVar1[1] == 0)) {
        uVar4 = 3;
        goto LAB_001dd4ec;
      }
      if ((pcVar6 == QQuickDialog::footerChanged) && (puVar1[1] == 0)) {
        uVar4 = 4;
        goto LAB_001dd4ec;
      }
      if (pcVar6 == QQuickDialog::standardButtonsChanged) {
        if (puVar1[1] == 0) {
          uVar4 = 5;
          goto LAB_001dd4ec;
        }
      }
      else if ((pcVar6 == QQuickDialog::applied) && (puVar1[1] == 0)) {
        uVar4 = 6;
        goto LAB_001dd4ec;
      }
      if (pcVar6 == QQuickDialog::reset) {
        if (puVar1[1] == 0) {
          uVar4 = 7;
          goto LAB_001dd4ec;
        }
LAB_001dd7f0:
        if (pcVar6 != QQuickDialog::helpRequested) {
LAB_001dd5f4:
          if ((pcVar6 == QQuickDialog::resultChanged) && (puVar1[1] == 0)) {
            uVar4 = 10;
            goto LAB_001dd4ec;
          }
        }
      }
      else {
        if (pcVar6 == QQuickDialog::discarded) {
          if (puVar1[1] == 0) {
            uVar4 = 8;
            goto LAB_001dd4ec;
          }
          goto LAB_001dd7f0;
        }
        if (pcVar6 != QQuickDialog::helpRequested) goto LAB_001dd5f4;
        if (puVar1[1] == 0) {
          uVar4 = 9;
          goto LAB_001dd4ec;
        }
      }
      if (pcVar6 == QQuickDialog::implicitHeaderWidthChanged) {
        if (puVar1[1] == 0) {
          uVar4 = 0xb;
          goto LAB_001dd4ec;
        }
LAB_001dd820:
        if (pcVar6 == QQuickDialog::implicitFooterWidthChanged) {
          return;
        }
      }
      else {
        if (pcVar6 == QQuickDialog::implicitHeaderHeightChanged) {
          if (puVar1[1] == 0) {
            uVar4 = 0xc;
            goto LAB_001dd4ec;
          }
          goto LAB_001dd820;
        }
        if (pcVar6 == QQuickDialog::implicitFooterWidthChanged) {
          if (puVar1[1] != 0) {
            return;
          }
          uVar4 = 0xd;
          goto LAB_001dd4ec;
        }
      }
      if (pcVar6 != QQuickDialog::implicitFooterHeightChanged) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 0xe;
LAB_001dd4ec:
      *(undefined4 *)*param_4 = uVar4;
      return;
    }
    if (param_2 == 0xb) {
      piVar9 = (int *)*param_4;
      if (1 < param_3 - 1U) {
        *piVar9 = -1;
        return;
      }
      if (DAT_00227d04 == 0) {
        QMetaObject::normalizedType("QQuickItem *");
        iVar3 = QMetaType::registerNormalizedType
                          (&local_8,&DAT_0019d5d4,&LAB_0019d5d8,8,0x10c,
                           &QQuickItem::staticMetaObject);
        FUN_00194620(&local_8);
        DAT_00227d04 = iVar3;
      }
      *piVar9 = DAT_00227d04;
      return;
    }
    if (param_2 != 1) {
      if (param_2 != 2) {
        return;
      }
      pQVar8 = (QString *)*param_4;
      switch(param_3) {
      case 0:
        QQuickDialog::setTitle(param_1,pQVar8);
        return;
      case 1:
        QQuickDialog::setHeader(param_1,*(QQuickItem **)pQVar8);
        return;
      case 2:
        QQuickDialog::setFooter(param_1,*(QQuickItem **)pQVar8);
        return;
      case 3:
        QQuickDialog::setStandardButtons(param_1,*(undefined4 *)pQVar8);
        return;
      case 4:
        QQuickDialog::setResult(param_1,*(int *)pQVar8);
        return;
      default:
        return;
      }
    }
    param_4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      QQuickDialog::title(param_1);
      pQVar7 = (QArrayData *)*param_4;
      *param_4 = local_8;
      local_8 = pQVar7;
      cVar2 = FUN_0018cb6c();
      if (cVar2 == '\0') {
        QArrayData::deallocate(local_8,2,8);
        return;
      }
      return;
    case 1:
      uVar5 = QQuickDialog::header(param_1);
      goto LAB_001dd744;
    case 2:
      uVar5 = QQuickDialog::footer(param_1);
LAB_001dd744:
      *param_4 = uVar5;
      return;
    case 3:
      uVar4 = QQuickDialog::standardButtons(param_1);
      goto LAB_001dd758;
    case 4:
      uVar4 = QQuickDialog::result(param_1);
LAB_001dd758:
      *(undefined4 *)param_4 = uVar4;
      return;
    case 5:
      uVar5 = QQuickDialog::implicitHeaderWidth(param_1);
      break;
    case 6:
      uVar5 = QQuickDialog::implicitHeaderHeight(param_1);
      break;
    case 7:
      uVar5 = QQuickDialog::implicitFooterWidth(param_1);
      break;
    case 8:
      uVar5 = QQuickDialog::implicitFooterHeight(param_1);
      break;
    default:
      return;
    }
    *param_4 = uVar5;
    return;
  }
  switch(param_3) {
  case 0:
    QQuickDialog::accepted(param_1);
    break;
  case 1:
    QQuickDialog::rejected(param_1);
    break;
  case 2:
    QQuickDialog::titleChanged(param_1);
    break;
  case 3:
    QQuickDialog::headerChanged(param_1);
    break;
  case 4:
    QQuickDialog::footerChanged(param_1);
    break;
  case 5:
    QQuickDialog::standardButtonsChanged(param_1);
    break;
  case 6:
    QQuickDialog::applied(param_1);
    break;
  case 7:
    QQuickDialog::reset(param_1);
    break;
  case 8:
    QQuickDialog::discarded(param_1);
    break;
  case 9:
    QQuickDialog::helpRequested(param_1);
    break;
  case 10:
    QQuickDialog::resultChanged(param_1);
    break;
  case 0xb:
    QQuickDialog::implicitHeaderWidthChanged(param_1);
    break;
  case 0xc:
    QQuickDialog::implicitHeaderHeightChanged(param_1);
    break;
  case 0xd:
    QQuickDialog::implicitFooterWidthChanged(param_1);
    break;
  case 0xe:
    QQuickDialog::implicitFooterHeightChanged(param_1);
    break;
  case 0xf:
    pcVar6 = *(code **)(*(long *)param_1 + 0x160);
    goto LAB_001dd3cc;
  case 0x10:
    pcVar6 = *(code **)(*(long *)param_1 + 0x168);
LAB_001dd3cc:
    (*pcVar6)();
    break;
  case 0x11:
    (**(code **)(*(long *)param_1 + 0x170))(param_1,*(undefined4 *)param_4[1]);
    break;
  case 0x12:
    uVar5 = QQuickDialog::standardButton(param_1,*(undefined4 *)param_4[1]);
    if ((undefined8 *)*param_4 != (undefined8 *)0x0) {
      *(undefined8 *)*param_4 = uVar5;
    }
  }
  return;
}

