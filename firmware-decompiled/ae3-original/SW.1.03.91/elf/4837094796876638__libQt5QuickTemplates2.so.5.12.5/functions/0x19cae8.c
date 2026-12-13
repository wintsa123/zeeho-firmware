// 功能：调用 QQuickContainer::countChanged 处理状态变化。
// rea decompile_all
// name: FUN_0019cae8
// address: 0x19cae8
// body: available
// range: 0x19cae8-0x19cfef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019cae8(QQuickContainer *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined *puVar7;
  double *pdVar8;
  undefined1 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined8 local_a0;
  undefined8 uStack_98;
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
  int local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_2 != 0) {
    if (param_2 == 0xc) {
      puVar11 = (undefined4 *)*param_4;
      if (param_3 == 0xb) {
        if (*(int *)param_4[1] == 0) goto LAB_0019cc68;
      }
      else if ((param_3 == 0xc) && (*(int *)param_4[1] == 1)) {
LAB_0019cc68:
        uVar3 = FUN_0019d774();
        goto LAB_0019cc6c;
      }
      uVar3 = 0xffffffff;
LAB_0019cc6c:
      *puVar11 = uVar3;
      return;
    }
    if (param_2 == 10) {
      puVar1 = (undefined8 *)param_4[1];
      pcVar6 = (code *)*puVar1;
      if ((pcVar6 == QQuickContainer::countChanged) && (puVar1[1] == 0)) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      if ((pcVar6 == QQuickContainer::contentChildrenChanged) && (puVar1[1] == 0)) {
        uVar3 = 1;
        goto LAB_0019ccd4;
      }
      if (pcVar6 == QQuickContainer::currentIndexChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 2;
          goto LAB_0019ccd4;
        }
LAB_0019cfc0:
        if (pcVar6 == QQuickContainer::contentWidthChanged) {
          return;
        }
      }
      else {
        if (pcVar6 == QQuickContainer::currentItemChanged) {
          if (puVar1[1] == 0) {
            uVar3 = 3;
            goto LAB_0019ccd4;
          }
          goto LAB_0019cfc0;
        }
        if (pcVar6 == QQuickContainer::contentWidthChanged) {
          if (puVar1[1] != 0) {
            return;
          }
          uVar3 = 4;
          goto LAB_0019ccd4;
        }
      }
      if (pcVar6 != QQuickContainer::contentHeightChanged) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 5;
LAB_0019ccd4:
      *(undefined4 *)*param_4 = uVar3;
      return;
    }
    if (param_2 == 0xb) {
      piVar10 = (int *)*param_4;
      if (param_3 == 3) {
        piVar12 = &DAT_00227d00;
        iVar4 = DAT_00227d00;
        if (DAT_00227d00 != 0) goto LAB_0019cdc4;
        QMetaObject::normalizedType("QQmlListProperty<QQuickItem>");
        puVar9 = &LAB_0019d608;
        puVar7 = &DAT_0019d5ec;
      }
      else {
        if (param_3 == 5) {
          iVar4 = FUN_0019d774();
          goto LAB_0019cd64;
        }
        if (param_3 != 2) {
          iVar4 = -1;
          goto LAB_0019cd64;
        }
        piVar12 = &DAT_00227cb8;
        iVar4 = DAT_00227cb8;
        if (DAT_00227cb8 != 0) goto LAB_0019cdc4;
        QMetaObject::normalizedType("QQmlListProperty<QObject>");
        puVar9 = &LAB_00194434;
        puVar7 = &DAT_00194300;
      }
      iVar4 = QMetaType::registerNormalizedType(&local_10,puVar7,puVar9,0x40,0x103,0);
      FUN_00194620(&local_10);
      *piVar12 = iVar4;
LAB_0019cdc4:
      *piVar10 = iVar4;
      return;
    }
    if (param_2 != 1) {
      if (param_2 != 2) {
        if (param_2 != 3) {
          return;
        }
        if (param_3 == 6) {
          QQuickContainer::resetContentWidth(param_1);
          return;
        }
        if (param_3 == 7) {
          QQuickContainer::resetContentHeight(param_1);
          return;
        }
        return;
      }
      pdVar8 = (double *)*param_4;
      if (param_3 == 6) {
        QQuickContainer::setContentWidth(param_1,*pdVar8);
        return;
      }
      if (param_3 == 7) {
        QQuickContainer::setContentHeight(param_1,*pdVar8);
        return;
      }
      if (param_3 != 4) {
        return;
      }
      iVar4 = *(int *)pdVar8;
      goto LAB_0019cb84;
    }
    piVar10 = (int *)*param_4;
    switch(param_3) {
    case 0:
      iVar4 = QQuickContainer::count(param_1);
      break;
    case 1:
      QQuickContainer::contentModel();
      local_10 = *(undefined8 *)piVar10;
      uVar2 = piVar10[2];
      *(undefined8 *)piVar10 = local_20;
      piVar10[2] = local_18;
      local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                         (*(byte *)((long)piVar10 + 0xb) >> 6 & 1) << 6 |
                         *(byte *)((long)piVar10 + 0xb) & 0x80,(int3)(uVar2 & 0x3fffffff));
      local_18 = local_8;
      local_20 = local_10;
      QVariant::~QVariant((QVariant *)&local_20);
      return;
    case 2:
      QQuickContainer::contentData();
      *(undefined8 *)piVar10 = local_60;
      *(undefined8 *)(piVar10 + 2) = uStack_58;
      *(undefined8 *)(piVar10 + 4) = local_50;
      *(undefined8 *)(piVar10 + 6) = uStack_48;
      *(undefined8 *)(piVar10 + 8) = local_40;
      *(undefined8 *)(piVar10 + 10) = uStack_38;
      local_70 = local_30;
      uStack_68 = uStack_28;
      goto LAB_0019cee8;
    case 3:
      QQuickContainer::contentChildren();
      *(undefined8 *)piVar10 = local_a0;
      *(undefined8 *)(piVar10 + 2) = uStack_98;
      *(undefined8 *)(piVar10 + 4) = local_90;
      *(undefined8 *)(piVar10 + 6) = uStack_88;
      *(undefined8 *)(piVar10 + 8) = local_80;
      *(undefined8 *)(piVar10 + 10) = uStack_78;
LAB_0019cee8:
      *(undefined8 *)(piVar10 + 0xc) = local_70;
      *(undefined8 *)(piVar10 + 0xe) = uStack_68;
      return;
    case 4:
      iVar4 = QQuickContainer::currentIndex(param_1);
      break;
    case 5:
      uVar5 = QQuickContainer::currentItem(param_1);
      *(undefined8 *)piVar10 = uVar5;
      return;
    case 6:
      uVar5 = QQuickContainer::contentWidth(param_1);
      goto LAB_0019cf40;
    case 7:
      uVar5 = QQuickContainer::contentHeight(param_1);
LAB_0019cf40:
      *(undefined8 *)piVar10 = uVar5;
      return;
    default:
      return;
    }
LAB_0019cd64:
    *piVar10 = iVar4;
    return;
  }
  switch(param_3) {
  case 0:
    QQuickContainer::countChanged(param_1);
    break;
  case 1:
    QQuickContainer::contentChildrenChanged(param_1);
    break;
  case 2:
    QQuickContainer::currentIndexChanged(param_1);
    break;
  case 3:
    QQuickContainer::currentItemChanged(param_1);
    break;
  case 4:
    QQuickContainer::contentWidthChanged(param_1);
    break;
  case 5:
    QQuickContainer::contentHeightChanged(param_1);
    break;
  case 6:
    iVar4 = *(int *)param_4[1];
LAB_0019cb84:
    QQuickContainer::setCurrentIndex(param_1,iVar4);
    break;
  case 7:
    QQuickContainer::incrementCurrentIndex(param_1);
    break;
  case 8:
    QQuickContainer::decrementCurrentIndex(param_1);
    break;
  case 9:
    QQuickContainerPrivate::_q_currentIndexChanged(*(QQuickContainerPrivate **)(param_1 + 8));
    break;
  case 10:
    uVar5 = QQuickContainer::itemAt((int)param_1);
    goto LAB_0019cbc0;
  case 0xb:
    QQuickContainer::addItem(param_1,*(QQuickItem **)param_4[1]);
    break;
  case 0xc:
    QQuickContainer::insertItem(param_1,*(int *)param_4[1],*(QQuickItem **)param_4[2]);
    break;
  case 0xd:
    QQuickContainer::moveItem(param_1,*(int *)param_4[1],*(int *)param_4[2]);
    break;
  case 0xe:
    QQuickContainer::removeItem(param_1,(QVariant *)param_4[1]);
    break;
  case 0xf:
    uVar5 = QQuickContainer::takeItem(param_1,*(int *)param_4[1]);
LAB_0019cbc0:
    if ((undefined8 *)*param_4 != (undefined8 *)0x0) {
      *(undefined8 *)*param_4 = uVar5;
    }
  }
  return;
}

