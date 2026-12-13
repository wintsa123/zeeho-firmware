// 功能：调用 QQuickMenuBar::delegateChanged 处理状态变化。
// rea decompile_all
// name: FUN_001afb64
// address: 0x1afb64
// body: available
// range: 0x1afb64-0x1afe77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001afb64(QQuickContainer *param_1,int param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  undefined *puVar2;
  double *pdVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  int *piVar8;
  int *piVar9;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined1 auStack_8 [8];
  
  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar7 = (undefined8 *)param_4[1];
      if ((code *)*puVar7 == QQuickMenuBar::delegateChanged) {
        if (puVar7[1] == 0) {
          *(undefined4 *)*param_4 = 0;
          return;
        }
        return;
      }
      if ((code *)*puVar7 != QQuickMenuBar::menusChanged) {
        return;
      }
      if (puVar7[1] == 0) {
        *(undefined4 *)*param_4 = 1;
        return;
      }
      return;
    }
    if (param_2 == 0xb) {
      piVar9 = (int *)*param_4;
      if (param_3 == 0) {
        piVar8 = &DAT_00227d4c;
        iVar1 = DAT_00227d4c;
        if (DAT_00227d4c != 0) goto LAB_001afd0c;
        QMetaObject::normalizedType("QQmlComponent *");
        puVar4 = &LAB_001aedd8;
        puVar7 = &QQmlComponent::staticMetaObject;
        puVar2 = &DAT_001aedd4;
        uVar6 = 0x10c;
        uVar5 = 8;
      }
      else {
        if (param_3 != 4) {
          *piVar9 = -1;
          return;
        }
        piVar8 = &DAT_00227cb8;
        iVar1 = DAT_00227cb8;
        if (DAT_00227cb8 != 0) goto LAB_001afd0c;
        QMetaObject::normalizedType("QQmlListProperty<QObject>");
        puVar4 = &LAB_00194434;
        puVar2 = &DAT_00194300;
        puVar7 = (undefined8 *)0x0;
        uVar6 = 0x103;
        uVar5 = 0x40;
      }
      iVar1 = QMetaType::registerNormalizedType(auStack_8,puVar2,puVar4,uVar5,uVar6,puVar7);
      FUN_00194620(auStack_8);
      *piVar8 = iVar1;
LAB_001afd0c:
      *piVar9 = iVar1;
      return;
    }
    if (param_2 != 1) {
      if (param_2 != 2) {
        if (param_2 != 3) {
          return;
        }
        if (param_3 == 1) {
          QQuickContainer::resetContentWidth(param_1);
          return;
        }
        if (param_3 == 2) {
          QQuickContainer::resetContentHeight(param_1);
          return;
        }
        return;
      }
      pdVar3 = (double *)*param_4;
      if (param_3 == 1) {
        QQuickContainer::setContentWidth(param_1,*pdVar3);
        return;
      }
      if (param_3 == 2) {
        QQuickContainer::setContentHeight(param_1,*pdVar3);
        return;
      }
      if (param_3 == 0) {
        QQuickMenuBar::setDelegate((QQuickMenuBar *)param_1,(QQmlComponent *)*pdVar3);
        return;
      }
      return;
    }
    param_4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      uVar5 = QQuickMenuBar::delegate((QQuickMenuBar *)param_1);
      *param_4 = uVar5;
      return;
    case 1:
      uVar5 = QQuickContainer::contentWidth(param_1);
      break;
    case 2:
      uVar5 = QQuickContainer::contentHeight(param_1);
      break;
    case 3:
      QQuickMenuBarPrivate::menus();
      *param_4 = local_50;
      param_4[1] = uStack_48;
      param_4[2] = local_40;
      param_4[3] = uStack_38;
      param_4[4] = local_30;
      param_4[5] = uStack_28;
      local_60 = local_20;
      uStack_58 = uStack_18;
      goto LAB_001afdd8;
    case 4:
      QQuickMenuBarPrivate::contentData();
      *param_4 = local_90;
      param_4[1] = uStack_88;
      param_4[2] = local_80;
      param_4[3] = uStack_78;
      param_4[4] = local_70;
      param_4[5] = uStack_68;
LAB_001afdd8:
      param_4[6] = local_60;
      param_4[7] = uStack_58;
      return;
    default:
      return;
    }
    *param_4 = uVar5;
    return;
  }
  switch(param_3) {
  case 0:
    QQuickMenuBar::delegateChanged((QQuickMenuBar *)param_1);
    break;
  case 1:
    QQuickMenuBar::menusChanged((QQuickMenuBar *)param_1);
    break;
  case 2:
    uVar5 = QQuickMenuBar::menuAt((int)param_1);
    goto LAB_001afbd4;
  case 3:
    QQuickMenuBar::addMenu((QQuickMenuBar *)param_1,*(QQuickMenu **)param_4[1]);
    break;
  case 4:
    QQuickMenuBar::insertMenu
              ((QQuickMenuBar *)param_1,*(int *)param_4[1],*(QQuickMenu **)param_4[2]);
    break;
  case 5:
    QQuickMenuBar::removeMenu((QQuickMenuBar *)param_1,*(QQuickMenu **)param_4[1]);
    break;
  case 6:
    uVar5 = QQuickMenuBar::takeMenu((QQuickMenuBar *)param_1,*(int *)param_4[1]);
LAB_001afbd4:
    if ((undefined8 *)*param_4 != (undefined8 *)0x0) {
      *(undefined8 *)*param_4 = uVar5;
    }
  }
  return;
}

