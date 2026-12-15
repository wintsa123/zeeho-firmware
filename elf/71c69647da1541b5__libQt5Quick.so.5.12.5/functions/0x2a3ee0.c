// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_002a3ee0
// address: 0x2a3ee0
// body: available
// range: 0x2a3ee0-0x2a4593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002a3ee0(QEvent *param_1,long param_2)

{
  QSize *pQVar1;
  char cVar2;
  char cVar3;
  QBackingStore *pQVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  QQuickWindowPrivate *pQVar9;
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  switch(*(undefined2 *)(param_2 + 0x10)) {
  case 0x3e9:
    lVar8 = FUN_002957b4();
    cVar3 = FUN_0026c2a4(lVar8 + 0x10);
    if (cVar3 != '\0') {
      lVar8 = FUN_002957b4();
      local_8 = *(undefined8 *)(lVar8 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      uVar7 = FUN_00229d88(aQStack_38,"RT - WM_Obscure");
      FUN_00229d3c(aQStack_30,uVar7);
      operator<<(aQStack_28,aQStack_30,*(undefined8 *)(param_1 + 0x48));
      QDebug::~QDebug(aQStack_28);
      QDebug::~QDebug(aQStack_30);
      QDebug::~QDebug(aQStack_38);
    }
    QMutex::lock();
    if (*(long *)(param_1 + 0x48) != 0) {
      QQuickWindow::sceneGraphAboutToStop
                (*(QQuickWindow **)(*(long *)(*(long *)(param_1 + 0x48) + 8) + 8));
      lVar8 = FUN_002957b4();
      cVar3 = FUN_0026c2a4(lVar8 + 0x10);
      if (cVar3 != '\0') {
        lVar8 = FUN_002957b4();
        local_8 = *(undefined8 *)(lVar8 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug((char *)&local_20,"RT - WM_Obscure - window removed");
      }
      pQVar4 = *(QBackingStore **)(param_1 + 0x50);
      *(undefined8 *)(param_1 + 0x48) = 0;
      if (pQVar4 != (QBackingStore *)0x0) {
        QBackingStore::~QBackingStore(pQVar4);
        operator_delete(pQVar4);
      }
      *(undefined8 *)(param_1 + 0x50) = 0;
    }
    QWaitCondition::wakeOne();
    break;
  case 0x3ea:
    if (param_1[0x30] != (QEvent)0x0) {
      param_1[0x58] = (QEvent)0x1;
    }
    *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x18);
    if (*(long *)(param_1 + 0x50) == 0) {
      pQVar4 = operator_new(8);
      QBackingStore::QBackingStore(pQVar4,*(QWindow **)(param_1 + 0x48));
      *(QBackingStore **)(param_1 + 0x50) = pQVar4;
    }
    uVar7 = QBackingStore::size();
    uVar5 = (**(code **)(**(long **)(param_1 + 0x48) + 0x70))();
    if (((int)uVar7 != (int)uVar5) || ((int)((ulong)uVar7 >> 0x20) != (int)((ulong)uVar5 >> 0x20)))
    {
      pQVar1 = *(QSize **)(param_1 + 0x50);
      local_20 = (**(code **)(**(long **)(param_1 + 0x48) + 0x70))();
      QBackingStore::resize(pQVar1);
    }
    lVar8 = FUN_002957b4();
    cVar3 = FUN_0026c2a4(lVar8 + 0x10);
    if (cVar3 != '\0') {
      lVar8 = FUN_002957b4();
      local_8 = *(undefined8 *)(lVar8 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      uVar7 = FUN_00229d88(aQStack_38,"RT - WM_RequestSync");
      FUN_00229d3c(aQStack_30,uVar7);
      operator<<(aQStack_28,aQStack_30,*(undefined8 *)(param_1 + 0x48));
      QDebug::~QDebug(aQStack_28);
      QDebug::~QDebug(aQStack_30);
      QDebug::~QDebug(aQStack_38);
    }
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 1;
    if (*(char *)(param_2 + 0x2c) != '\0') {
      lVar8 = FUN_002957b4();
      cVar3 = FUN_0026c2a4(lVar8 + 0x10);
      if (cVar3 != '\0') {
        lVar8 = FUN_002957b4();
        local_8 = *(undefined8 *)(lVar8 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug((char *)&local_20,"RT - WM_RequestSync - triggered from expose");
      }
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 7;
    }
    cVar3 = *(char *)(param_2 + 0x2d);
    if (cVar3 == '\0') {
      return '\x01';
    }
    lVar8 = FUN_002957b4();
    cVar2 = FUN_0026c2a4(lVar8 + 0x10);
    if (cVar2 != '\0') {
      lVar8 = FUN_002957b4();
      local_8 = *(undefined8 *)(lVar8 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug((char *)&local_20,"RT - WM_RequestSync - repaint regardless");
    }
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 2;
    return cVar3;
  case 0x3eb:
    lVar8 = FUN_002957b4();
    cVar3 = FUN_0026c2a4(lVar8 + 0x10);
    if (cVar3 != '\0') {
      lVar8 = FUN_002957b4();
      local_8 = *(undefined8 *)(lVar8 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug((char *)&local_20,"RT - WM_RequestPaint");
    }
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 2;
  default:
    cVar3 = QThread::event(param_1);
    return cVar3;
  case 0x3ec:
    lVar8 = FUN_002957b4();
    cVar3 = FUN_0026c2a4(lVar8 + 0x10);
    if (cVar3 != '\0') {
      lVar8 = FUN_002957b4();
      local_8 = *(undefined8 *)(lVar8 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug((char *)&local_20,"RT - WM_TryRelease");
    }
    QMutex::lock();
    *(undefined1 *)(*(long *)(param_1 + 0x10) + 0x2c) = 1;
    if ((*(long *)(param_1 + 0x48) == 0) || (*(char *)(param_2 + 0x20) != '\0')) {
      lVar8 = FUN_002957b4();
      cVar3 = FUN_0026c2a4(lVar8 + 0x10);
      if (cVar3 != '\0') {
        lVar8 = FUN_002957b4();
        local_8 = *(undefined8 *)(lVar8 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug((char *)&local_20,"RT - WM_TryRelease - invalidating rc");
      }
      if (*(long *)(param_2 + 0x18) == 0) {
LAB_002a4300:
        if (*(char *)(param_2 + 0x20) != '\0') {
LAB_002a4308:
          param_1[0x28] = (QEvent)0x0;
        }
      }
      else {
        pQVar9 = *(QQuickWindowPrivate **)(*(long *)(param_2 + 0x18) + 8);
        if (*(char *)(param_2 + 0x20) != '\0') {
          QQuickWindowPrivate::cleanupNodesOnShutdown(pQVar9);
        }
        (**(code **)(**(long **)(param_1 + 0x18) + 0x70))();
        QCoreApplication::processEvents(0);
        QCoreApplication::sendPostedEvents((QObject *)0x0,0x34);
        if (*(char *)(param_2 + 0x20) != '\0') {
          plVar6 = *(long **)(pQVar9 + 0x228);
          if (plVar6 != (long *)0x0) {
            (**(code **)(*plVar6 + 0x20))();
            goto LAB_002a4300;
          }
          goto LAB_002a4308;
        }
      }
      if (param_1[0x30] != (QEvent)0x0) {
        param_1[0x58] = (QEvent)0x1;
      }
    }
    else {
      lVar8 = FUN_002957b4();
      cVar3 = FUN_0026c2a4(lVar8 + 0x10);
      if (cVar3 != '\0') {
        lVar8 = FUN_002957b4();
        local_8 = *(undefined8 *)(lVar8 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug
                  ((char *)&local_20,
                   "RT - WM_TryRelease - not releasing because window is still active");
      }
    }
    QWaitCondition::wakeOne();
    *(undefined1 *)(*(long *)(param_1 + 0x10) + 0x2c) = 0;
    break;
  case 0x3ed:
    lVar8 = FUN_002957b4();
    cVar3 = FUN_0026c2a4(lVar8 + 0x10);
    if (cVar3 != '\0') {
      lVar8 = FUN_002957b4();
      local_8 = *(undefined8 *)(lVar8 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug((char *)&local_20,"RT - WM_Grab");
    }
    QMutex::lock();
    if (*(long *)(param_2 + 0x18) != 0) {
      pQVar9 = *(QQuickWindowPrivate **)(*(long *)(param_2 + 0x18) + 8);
      if (*(QSGSoftwareRenderer **)(pQVar9 + 0x208) != (QSGSoftwareRenderer *)0x0) {
        QSGSoftwareRenderer::setBackingStore
                  (*(QSGSoftwareRenderer **)(pQVar9 + 0x208),*(QBackingStore **)(param_1 + 0x50));
      }
      (**(code **)(**(long **)(param_1 + 0x18) + 0x68))(*(long **)(param_1 + 0x18),0);
      QQuickWindowPrivate::syncSceneGraph(pQVar9);
      (**(code **)(**(long **)(param_1 + 0x18) + 0x80))();
      local_20 = (**(code **)(**(long **)(param_2 + 0x18) + 0x70))();
      QQuickWindowPrivate::renderSceneGraph(pQVar9,(QSize *)&local_20);
      lVar8 = *(long *)(param_2 + 0x20);
      plVar6 = (long *)QBackingStore::handle();
      (**(code **)(*plVar6 + 0x28))((QSize *)&local_20);
      uVar7 = *(undefined8 *)(lVar8 + 0x18);
      *(undefined8 *)(lVar8 + 0x18) = local_8;
      local_8 = uVar7;
      QImage::~QImage((QImage *)&local_20);
    }
    lVar8 = FUN_002957b4();
    cVar3 = FUN_0026c2a4(lVar8 + 0x10);
    if (cVar3 != '\0') {
      lVar8 = FUN_002957b4();
      local_8 = *(undefined8 *)(lVar8 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug((char *)&local_20,"RT - WM_Grab - waking gui to handle result");
    }
    QWaitCondition::wakeOne();
    break;
  case 0x3ee:
    lVar8 = FUN_002957b4();
    cVar3 = FUN_0026c2a4(lVar8 + 0x10);
    if (cVar3 != '\0') {
      lVar8 = FUN_002957b4();
      local_8 = *(undefined8 *)(lVar8 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug((char *)&local_20,"RT - WM_PostJob");
    }
    if (*(long *)(param_1 + 0x48) == 0) {
      return '\x01';
    }
    (**(code **)**(undefined8 **)(param_2 + 0x20))();
    if (*(long **)(param_2 + 0x20) != (long *)0x0) {
      (**(code **)(**(long **)(param_2 + 0x20) + 0x10))();
    }
    *(undefined8 *)(param_2 + 0x20) = 0;
    lVar8 = FUN_002957b4();
    cVar3 = FUN_0026c2a4(lVar8 + 0x10);
    if (cVar3 == '\0') {
      return '\x01';
    }
    lVar8 = FUN_002957b4();
    local_8 = *(undefined8 *)(lVar8 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug((char *)&local_20,"RT - WM_PostJob - job done");
    return cVar3;
  }
  QMutex::unlock();
  return '\x01';
}

