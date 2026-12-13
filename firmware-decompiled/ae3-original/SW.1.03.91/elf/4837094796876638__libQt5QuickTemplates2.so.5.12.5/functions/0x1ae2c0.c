// 功能：调用 QQuickMenu::titleChanged 处理状态变化。
// rea decompile_all
// name: FUN_001ae2c0
// address: 0x1ae2c0
// body: available
// range: 0x1ae2c0-0x1ae8e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ae2c0(QQuickMenu *param_1,int param_2,int param_3,undefined8 *param_4)

{
  uint uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  undefined *puVar6;
  QString *pQVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_2 != 0) {
    if (param_2 != 0xc) {
      if (param_2 == 10) {
        puVar11 = (undefined8 *)param_4[1];
        pcVar5 = (code *)*puVar11;
        if ((pcVar5 == QQuickMenu::titleChanged) && (puVar11[1] == 0)) {
          *(undefined4 *)*param_4 = 0;
          return;
        }
        if ((pcVar5 == QQuickMenu::countChanged) && (puVar11[1] == 0)) {
          uVar3 = 1;
        }
        else if ((pcVar5 == QQuickMenu::cascadeChanged) && (puVar11[1] == 0)) {
          uVar3 = 2;
        }
        else {
          if (pcVar5 == QQuickMenu::overlapChanged) {
            if (puVar11[1] == 0) {
              uVar3 = 3;
              goto LAB_001ae5a8;
            }
          }
          else if (pcVar5 == QQuickMenu::delegateChanged) {
            if (puVar11[1] != 0) {
              return;
            }
            uVar3 = 4;
            goto LAB_001ae5a8;
          }
          if (pcVar5 != QQuickMenu::currentIndexChanged) {
            return;
          }
          if (puVar11[1] != 0) {
            return;
          }
          uVar3 = 5;
        }
LAB_001ae5a8:
        *(undefined4 *)*param_4 = uVar3;
        return;
      }
      if (param_2 != 0xb) {
        if (param_2 == 1) {
          param_4 = (undefined8 *)*param_4;
          switch(param_3) {
          case 0:
            QQuickMenu::contentModel();
            local_10 = *param_4;
            uVar1 = *(uint *)(param_4 + 1);
            *param_4 = local_20;
            *(undefined4 *)(param_4 + 1) = local_18;
            local_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) |
                               (*(byte *)((long)param_4 + 0xb) >> 6 & 1) << 6 |
                               *(byte *)((long)param_4 + 0xb) & 0x80,(int3)(uVar1 & 0x3fffffff));
            local_18 = local_8;
            local_20 = local_10;
            QVariant::~QVariant((QVariant *)&local_20);
            return;
          case 1:
            QQuickMenu::contentData();
            *param_4 = local_60;
            param_4[1] = uStack_58;
            param_4[2] = local_50;
            param_4[3] = uStack_48;
            param_4[4] = local_40;
            param_4[5] = uStack_38;
            param_4[6] = local_30;
            param_4[7] = uStack_28;
            return;
          case 2:
            QQuickMenu::title();
            uVar9 = *param_4;
            *param_4 = local_10;
            local_10 = uVar9;
            FUN_0018cba8(&local_10);
            return;
          case 3:
            uVar3 = QQuickMenu::count(param_1);
            break;
          case 4:
            uVar2 = QQuickMenu::cascade(param_1);
            *(undefined1 *)param_4 = uVar2;
            return;
          case 5:
            uVar9 = QQuickMenu::overlap(param_1);
            *param_4 = uVar9;
            return;
          case 6:
            uVar9 = QQuickMenu::delegate(param_1);
            *param_4 = uVar9;
            return;
          case 7:
            uVar3 = QQuickMenu::currentIndex(param_1);
            break;
          default:
            return;
          }
          *(undefined4 *)param_4 = uVar3;
          return;
        }
        if (param_2 == 2) {
          pQVar7 = (QString *)*param_4;
          switch(param_3) {
          case 2:
            QQuickMenu::setTitle(param_1,pQVar7);
            return;
          default:
            return;
          case 4:
            QQuickMenu::setCascade(param_1,(bool)*pQVar7);
            return;
          case 5:
            QQuickMenu::setOverlap(param_1,*(double *)pQVar7);
            return;
          case 6:
            QQuickMenu::setDelegate(param_1,*(QQmlComponent **)pQVar7);
            return;
          case 7:
            QQuickMenu::setCurrentIndex(param_1,*(int *)pQVar7);
            return;
          }
        }
        if (param_2 != 3) {
          return;
        }
        if (param_3 == 4) {
          QQuickMenu::resetCascade(param_1);
          return;
        }
        return;
      }
      piVar14 = (int *)*param_4;
      if (param_3 == 1) {
        piVar13 = &DAT_00227cb8;
        iVar4 = DAT_00227cb8;
        if (DAT_00227cb8 != 0) goto LAB_001ae694;
        QMetaObject::normalizedType("QQmlListProperty<QObject>");
        puVar8 = &LAB_00194434;
        puVar6 = &DAT_00194300;
        puVar11 = (undefined8 *)0x0;
        uVar10 = 0x103;
        uVar9 = 0x40;
      }
      else {
        if (param_3 != 6) {
          *piVar14 = -1;
          return;
        }
        piVar13 = &DAT_00227d4c;
        iVar4 = DAT_00227d4c;
        if (DAT_00227d4c != 0) goto LAB_001ae694;
        QMetaObject::normalizedType("QQmlComponent *");
        puVar8 = &LAB_001aedd8;
        puVar11 = &QQmlComponent::staticMetaObject;
        puVar6 = &DAT_001aedd4;
        uVar10 = 0x10c;
        uVar9 = 8;
      }
      iVar4 = QMetaType::registerNormalizedType(&local_10,puVar6,puVar8,uVar9,uVar10,puVar11);
      FUN_00194620(&local_10);
      *piVar13 = iVar4;
LAB_001ae694:
      *piVar14 = iVar4;
      return;
    }
    puVar12 = (undefined4 *)*param_4;
    switch(param_3) {
    case 7:
      if (*(int *)param_4[1] == 0) {
LAB_001ae528:
        uVar3 = FUN_0019d774();
        goto LAB_001ae52c;
      }
      break;
    case 8:
      if (*(int *)param_4[1] == 1) goto LAB_001ae528;
      break;
    case 0xd:
    case 0xf:
      if (*(int *)param_4[1] == 0) {
LAB_001ae544:
        uVar3 = FUN_001af02c();
        goto LAB_001ae52c;
      }
      break;
    case 0xe:
      if (*(int *)param_4[1] == 1) goto LAB_001ae544;
    }
    uVar3 = 0xffffffff;
LAB_001ae52c:
    *puVar12 = uVar3;
    return;
  }
  iVar4 = (int)param_1;
  switch(param_3) {
  case 0:
    QQuickMenu::titleChanged(param_1,(QString *)param_4[1]);
    break;
  case 1:
    QQuickMenu::countChanged(param_1);
    break;
  case 2:
    QQuickMenu::cascadeChanged(param_1,*(bool *)param_4[1]);
    break;
  case 3:
    QQuickMenu::overlapChanged(param_1);
    break;
  case 4:
    QQuickMenu::delegateChanged(param_1);
    break;
  case 5:
    QQuickMenu::currentIndexChanged(param_1);
    break;
  case 6:
    uVar9 = QQuickMenu::itemAt(iVar4);
    goto LAB_001ae36c;
  case 7:
    QQuickMenu::addItem(param_1,*(QQuickItem **)param_4[1]);
    break;
  case 8:
    QQuickMenu::insertItem(param_1,*(int *)param_4[1],*(QQuickItem **)param_4[2]);
    break;
  case 9:
    QQuickMenu::moveItem(param_1,*(int *)param_4[1],*(int *)param_4[2]);
    break;
  case 10:
    QQuickMenu::removeItem(param_1,(QVariant *)param_4[1]);
    break;
  case 0xb:
    uVar9 = QQuickMenu::takeItem(param_1,*(int *)param_4[1]);
    goto LAB_001ae36c;
  case 0xc:
    uVar9 = QQuickMenu::menuAt(iVar4);
    goto LAB_001ae36c;
  case 0xd:
    QQuickMenu::addMenu(param_1,*(QQuickMenu **)param_4[1]);
    break;
  case 0xe:
    QQuickMenu::insertMenu(param_1,*(int *)param_4[1],*(QQuickMenu **)param_4[2]);
    break;
  case 0xf:
    QQuickMenu::removeMenu(param_1,*(QQuickMenu **)param_4[1]);
    break;
  case 0x10:
    uVar9 = QQuickMenu::takeMenu(param_1,*(int *)param_4[1]);
    goto LAB_001ae36c;
  case 0x11:
    uVar9 = QQuickMenu::actionAt(iVar4);
    goto LAB_001ae36c;
  case 0x12:
    QQuickMenu::addAction(param_1,*(QQuickAction **)param_4[1]);
    break;
  case 0x13:
    QQuickMenu::insertAction(param_1,*(int *)param_4[1],*(QQuickAction **)param_4[2]);
    break;
  case 0x14:
    QQuickMenu::removeAction(param_1,*(QQuickAction **)param_4[1]);
    break;
  case 0x15:
    uVar9 = QQuickMenu::takeAction(param_1,*(int *)param_4[1]);
LAB_001ae36c:
    if ((undefined8 *)*param_4 != (undefined8 *)0x0) {
      *(undefined8 *)*param_4 = uVar9;
    }
    break;
  case 0x16:
    QQuickMenu::popup((QQmlV4Function *)param_1);
    break;
  case 0x17:
    QQuickMenu::dismiss(param_1);
  }
  return;
}

