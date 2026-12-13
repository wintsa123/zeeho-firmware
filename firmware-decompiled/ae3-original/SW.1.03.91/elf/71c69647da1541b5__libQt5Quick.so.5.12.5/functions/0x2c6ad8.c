// 功能：调用 QQuickWindow::colorChanged 处理状态变化。
// rea decompile_all
// name: FUN_002c6ad8
// address: 0x2c6ad8
// body: available
// range: 0x2c6ad8-0x2c7013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c6ad8(QQuickWindow *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  int *piVar6;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined4 local_10;
  undefined8 local_c;
  undefined2 local_4;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickWindow::frameSwapped(param_1);
      return;
    case 1:
      QQuickWindow::openglContextCreated(param_1,*(QOpenGLContext **)param_4[1]);
      return;
    case 2:
      QQuickWindow::sceneGraphInitialized(param_1);
      return;
    case 3:
      QQuickWindow::sceneGraphInvalidated(param_1);
      return;
    case 4:
      QQuickWindow::beforeSynchronizing(param_1);
      return;
    case 5:
      QQuickWindow::afterSynchronizing(param_1);
      return;
    case 6:
      QQuickWindow::beforeRendering(param_1);
      return;
    case 7:
      QQuickWindow::afterRendering(param_1);
      return;
    case 8:
      QQuickWindow::afterAnimating(param_1);
      return;
    case 9:
      QQuickWindow::sceneGraphAboutToStop(param_1);
      return;
    case 10:
      QQuickWindow::closing(param_1,*(QQuickCloseEvent **)param_4[1]);
      return;
    case 0xb:
      QQuickWindow::colorChanged(param_1,(QColor *)param_4[1]);
      return;
    case 0xc:
      QQuickWindow::activeFocusItemChanged(param_1);
      return;
    case 0xd:
      QQuickWindow::sceneGraphError(param_1,*(undefined4 *)param_4[1],param_4[2]);
      return;
    case 0xe:
      QQuickWindow::update(param_1);
      return;
    case 0xf:
      QQuickWindow::releaseResources(param_1);
      return;
    case 0x10:
      QQuickWindow::maybeUpdate(param_1);
      return;
    case 0x11:
      QQuickWindow::cleanupSceneGraph(param_1);
      return;
    case 0x12:
      QQuickWindow::physicalDpiChanged(param_1);
      return;
    case 0x13:
      QQuickWindow::handleScreenChanged(param_1,*(QScreen **)param_4[1]);
      return;
    case 0x14:
      QQuickWindow::setTransientParent_helper(param_1,*(QQuickWindow **)param_4[1]);
      return;
    case 0x15:
      QQuickWindow::runJobsAfterSwap(param_1);
      return;
    case 0x16:
      QQuickWindow::handleApplicationStateChanged(param_1,*(undefined4 *)param_4[1]);
      return;
    default:
      return;
    }
  }
  if (param_2 == 0xc) {
    piVar6 = (int *)*param_4;
    if ((param_3 != 0x14) || (*(int *)param_4[1] != 0)) {
      *piVar6 = -1;
      return;
    }
    if (DAT_00450e0c == 0) {
      QMetaObject::normalizedType("QQuickWindow *");
      iVar2 = QMetaType::registerNormalizedType
                        (&local_10,&DAT_00252d48,&LAB_00252d4c,8,0x10c,
                         QQuickWindow::staticMetaObject);
      FUN_0021778c(&local_10);
      DAT_00450e0c = iVar2;
    }
    *piVar6 = DAT_00450e0c;
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if ((pcVar5 == QQuickWindow::frameSwapped) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar5 == QQuickWindow::openglContextCreated) && (puVar1[1] == 0)) {
      uVar3 = 1;
      goto LAB_002c6d40;
    }
    if ((pcVar5 == QQuickWindow::sceneGraphInitialized) && (puVar1[1] == 0)) {
      uVar3 = 2;
      goto LAB_002c6d40;
    }
    if ((pcVar5 == QQuickWindow::sceneGraphInvalidated) && (puVar1[1] == 0)) {
      uVar3 = 3;
      goto LAB_002c6d40;
    }
    if ((pcVar5 == QQuickWindow::beforeSynchronizing) && (puVar1[1] == 0)) {
      uVar3 = 4;
      goto LAB_002c6d40;
    }
    if ((pcVar5 == QQuickWindow::afterSynchronizing) && (puVar1[1] == 0)) {
      uVar3 = 5;
      goto LAB_002c6d40;
    }
    if (pcVar5 == QQuickWindow::beforeRendering) {
      if (puVar1[1] == 0) {
        uVar3 = 6;
        goto LAB_002c6d40;
      }
LAB_002c6fe4:
      if (pcVar5 != QQuickWindow::afterAnimating) {
LAB_002c6e28:
        if ((pcVar5 == QQuickWindow::sceneGraphAboutToStop) && (puVar1[1] == 0)) {
          uVar3 = 9;
          goto LAB_002c6d40;
        }
      }
    }
    else {
      if (pcVar5 == QQuickWindow::afterRendering) {
        if (puVar1[1] == 0) {
          uVar3 = 7;
          goto LAB_002c6d40;
        }
        goto LAB_002c6fe4;
      }
      if (pcVar5 != QQuickWindow::afterAnimating) goto LAB_002c6e28;
      if (puVar1[1] == 0) {
        uVar3 = 8;
        goto LAB_002c6d40;
      }
    }
    if ((pcVar5 == QQuickWindow::closing) && (puVar1[1] == 0)) {
      uVar3 = 10;
    }
    else if ((pcVar5 == QQuickWindow::colorChanged) && (puVar1[1] == 0)) {
      uVar3 = 0xb;
    }
    else if ((pcVar5 == QQuickWindow::activeFocusItemChanged) && (puVar1[1] == 0)) {
      uVar3 = 0xc;
    }
    else {
      if (pcVar5 != QQuickWindow::sceneGraphError) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 0xd;
    }
LAB_002c6d40:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 == 0xb) {
    piVar6 = (int *)*param_4;
    if (param_3 != 0) {
      *piVar6 = -1;
      return;
    }
    if (DAT_0045044c == 0) {
      QMetaObject::normalizedType("QQmlListProperty<QObject>");
      iVar2 = QMetaType::registerNormalizedType(&local_10,&DAT_00229aa0,&LAB_00229bb4,0x40,0x103,0);
      FUN_0021778c(&local_10);
      DAT_0045044c = iVar2;
    }
    *piVar6 = DAT_0045044c;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    if (param_3 == 1) {
      QQuickWindow::setColor(param_1,(QColor *)*param_4);
      return;
    }
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    QQuickWindowPrivate::data();
    *param_4 = local_50;
    param_4[1] = uStack_48;
    param_4[2] = local_40;
    param_4[3] = uStack_38;
    param_4[4] = local_30;
    param_4[5] = uStack_28;
    param_4[6] = local_20;
    param_4[7] = uStack_18;
    break;
  case 1:
    QQuickWindow::color();
    *(undefined4 *)param_4 = local_10;
    *(undefined8 *)((long)param_4 + 4) = local_c;
    *(undefined2 *)((long)param_4 + 0xc) = local_4;
    break;
  case 2:
    uVar4 = QQuickWindow::contentItem(param_1);
    goto LAB_002c6fb4;
  case 3:
    uVar4 = QQuickWindow::activeFocusItem(param_1);
LAB_002c6fb4:
    *param_4 = uVar4;
  }
  return;
}

