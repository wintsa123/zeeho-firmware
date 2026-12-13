// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_00293070
// address: 0x293070
// body: available
// range: 0x293070-0x2936cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00293070(QSGRenderLoop *param_1,long *param_2)

{
  QSGRenderLoop *pQVar1;
  QSGRenderLoop *pQVar2;
  QQuickWindow *pQVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  QThread *pQVar10;
  int extraout_var;
  QOpenGLContext *pQVar11;
  long lVar12;
  int extraout_w1;
  int extraout_var_00;
  uint uVar13;
  QSurfaceFormat *pQVar14;
  QScreen *pQVar15;
  ulong uVar16;
  void *pvVar17;
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  undefined1 local_30 [16];
  undefined1 local_20 [8];
  QThread *local_18;
  undefined8 local_10;
  char *local_8;
  
  lVar7 = FUN_00278914();
  cVar5 = FUN_0026c2a4(lVar7 + 0x10);
  if (cVar5 != '\0') {
    lVar7 = FUN_00278914();
    local_8 = *(char **)(lVar7 + 8);
    local_20 = (undefined1  [8])0x2;
    local_18 = (QThread *)0x0;
    local_10 = 0;
    QMessageLogger::debug();
    uVar8 = FUN_00229d88(aQStack_40,"handleExposure()");
    FUN_00229d3c(aQStack_38,uVar8);
    operator<<((QDebug *)local_30,aQStack_38,param_2);
    QDebug::~QDebug((QDebug *)local_30);
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug(aQStack_40);
  }
  pQVar1 = param_1 + 0x30;
  plVar9 = (long *)FUN_00294604(pQVar1,param_2);
  if (plVar9 == (long *)0x0) {
    lVar7 = FUN_00278914();
    cVar5 = FUN_0026c2a4(lVar7 + 0x10);
    if (cVar5 != '\0') {
      lVar7 = FUN_00278914();
      local_8 = *(char **)(lVar7 + 8);
      local_20 = (undefined1  [8])0x2;
      local_18 = (QThread *)0x0;
      local_10 = 0;
      QMessageLogger::debug(local_20,"- adding window to list");
    }
    QSurfaceFormat::QSurfaceFormat((QSurfaceFormat *)&local_10);
    local_20 = (undefined1  [8])param_2;
    (**(code **)(*param_2 + 0x68))((QSurfaceFormat *)local_30,param_2);
    QSurfaceFormat::operator=((QSurfaceFormat *)&local_10,(QSurfaceFormat *)local_30);
    pQVar2 = param_1 + 0x20;
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)local_30);
    uVar16 = *(ulong *)(param_2[1] + 0x200);
    local_30._0_8_ = uVar16;
    if (*(int *)(*(long *)(param_1 + 0x20) + 0x14) != 0) {
      FUN_00294890(pQVar2);
      lVar7 = *(long *)(param_1 + 0x20);
      if (*(int *)(lVar7 + 0x20) == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = *(uint *)(lVar7 + 0x24) ^ (uint)uVar16 ^ (uint)(uVar16 >> 0x1f);
      }
      plVar9 = (long *)FUN_00294914(pQVar2,(QSurfaceFormat *)local_30,uVar13);
      if (lVar7 != *plVar9) {
        do {
          pvVar17 = *(void **)*plVar9;
          if (pvVar17 == *(void **)pQVar2) {
            bVar4 = false;
          }
          else {
            bVar4 = *(long *)((long)pvVar17 + 0x10) == ((undefined8 *)*plVar9)[2];
          }
          QHashData::freeNode(*(void **)pQVar2);
          *plVar9 = (long)pvVar17;
          lVar7 = *(long *)pQVar2;
          iVar6 = *(int *)(lVar7 + 0x14) + -1;
          *(int *)(lVar7 + 0x14) = iVar6;
        } while (bVar4);
        if ((iVar6 <= *(int *)(lVar7 + 0x20) >> 3) &&
           (*(short *)(lVar7 + 0x1c) < *(short *)(lVar7 + 0x1e))) {
          QHashData::rehash((int)lVar7);
        }
      }
    }
    pQVar10 = operator_new(0x98);
    QThread::QThread(pQVar10,(QObject *)0x0);
    *(undefined ***)pQVar10 = &PTR_LAB_0042e428;
    *(QSGRenderLoop **)(pQVar10 + 0x10) = param_1;
    *(undefined8 *)(pQVar10 + 0x18) = 0;
    *(undefined8 *)(pQVar10 + 0x28) = 0;
    *(undefined4 *)(pQVar10 + 0x30) = 0;
    pQVar10[0x34] = (QThread)0x0;
    pQVar10[0x35] = (QThread)0x0;
    pQVar10[0x36] = (QThread)0x0;
    QMutex::QMutex((QMutex *)(pQVar10 + 0x40),0);
    QWaitCondition::QWaitCondition((QWaitCondition *)(pQVar10 + 0x48));
    *(undefined8 *)(pQVar10 + 0x50) = 0x8000000000000000;
    *(undefined8 *)(pQVar10 + 0x58) = 0x8000000000000000;
    *(undefined8 *)(pQVar10 + 0x68) = 0xffffffffffffffff;
    *(undefined8 *)(pQVar10 + 0x60) = 0;
    pQVar10[0x70] = (QThread)0x0;
    *(undefined8 **)(pQVar10 + 0x78) = &QListData::shared_null;
    QMutex::QMutex((QMutex *)(pQVar10 + 0x80),0);
    QWaitCondition::QWaitCondition((QWaitCondition *)(pQVar10 + 0x88));
    *(ulong *)(pQVar10 + 0x20) = uVar16;
    pQVar10[0x90] = (QThread)0x0;
    iVar6 = FUN_002908d0();
    local_8 = (char *)((ulong)local_8 & 0xfffffffffffffffe | 2);
    uVar8 = *(undefined8 *)(param_1 + 0x30);
    *(float *)(pQVar10 + 0x38) = (float)iVar6;
    local_18 = pQVar10;
    cVar5 = FUN_00229bf8(uVar8);
    if (cVar5 == '\0') {
      uVar8 = QListData::append();
    }
    else {
      uVar8 = FUN_00294964(pQVar1,0x7fffffff,1);
    }
    FUN_00290a00(uVar8,local_20);
    FUN_002946c8(pQVar1);
    plVar9 = *(long **)(*(long *)(param_1 + 0x30) +
                        (long)*(int *)(*(long *)(param_1 + 0x30) + 0xc) * 8 + 8);
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_10);
  }
  *(long **)(plVar9[1] + 0x60) = param_2;
  iVar6 = QWindow::geometry();
  if (-1 < extraout_w1 - iVar6) {
    QWindow::geometry();
    if (-1 < extraout_var_00 - extraout_var) {
      cVar5 = QWindow::isTopLevel();
      if (cVar5 != '\0') {
        local_30 = QWindow::geometry();
        QWindow::screen();
        _local_20 = QScreen::availableGeometry();
        QRect::intersects((QRect *)local_30);
      }
    }
  }
  lVar7 = QWindow::handle();
  if (lVar7 == 0) {
    QWindow::create();
  }
  cVar5 = QThread::isRunning();
  if (cVar5 == '\0') {
    lVar7 = FUN_00278914();
    cVar5 = FUN_0026c2a4(lVar7 + 0x10);
    if (cVar5 != '\0') {
      lVar7 = FUN_00278914();
      local_8 = *(char **)(lVar7 + 8);
      local_20 = (undefined1  [8])0x2;
      local_18 = (QThread *)0x0;
      local_10 = 0;
      QMessageLogger::debug(local_20,"- starting render thread");
    }
    if (*(long *)(plVar9[1] + 0x18) == 0) {
      pQVar11 = operator_new(0x10);
      QOpenGLContext::QOpenGLContext(pQVar11,(QObject *)0x0);
      *(QOpenGLContext **)(plVar9[1] + 0x18) = pQVar11;
      lVar7 = qt_gl_global_share_context();
      if (lVar7 != 0) {
        pQVar11 = *(QOpenGLContext **)(plVar9[1] + 0x18);
        qt_gl_global_share_context();
        QOpenGLContext::setShareContext(pQVar11);
      }
      pQVar14 = *(QSurfaceFormat **)(plVar9[1] + 0x18);
      QWindow::requestedFormat();
      QOpenGLContext::setFormat(pQVar14);
      QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)local_20);
      pQVar15 = *(QScreen **)(plVar9[1] + 0x18);
      QWindow::screen();
      QOpenGLContext::setScreen(pQVar15);
      cVar5 = QOpenGLContext::create();
      if (cVar5 == '\0') {
        bVar4 = (bool)QOpenGLContext::isOpenGLES();
        if (*(long **)(plVar9[1] + 0x18) != (long *)0x0) {
          (**(code **)(**(long **)(plVar9[1] + 0x18) + 0x20))();
        }
        pQVar3 = (QQuickWindow *)*plVar9;
        *(undefined8 *)(plVar9[1] + 0x18) = 0;
        QSGRenderLoop::handleContextCreationFailure(param_1,pQVar3,bVar4);
        return;
      }
      QQuickWindow::openglContextCreated
                (*(QQuickWindow **)(*(long *)(*plVar9 + 8) + 8),
                 *(QOpenGLContext **)(plVar9[1] + 0x18));
      QObject::moveToThread(*(QThread **)(plVar9[1] + 0x18));
      lVar7 = FUN_00278914();
      cVar5 = FUN_0026c2a4(lVar7 + 0x10);
      if (cVar5 != '\0') {
        lVar7 = FUN_00278914();
        local_8 = *(char **)(lVar7 + 8);
        local_20 = (undefined1  [8])0x2;
        local_18 = (QThread *)0x0;
        local_10 = 0;
        QMessageLogger::debug((char *)local_20,"- OpenGL context created");
      }
    }
    pQVar10 = *(QThread **)(*(long *)(*plVar9 + 8) + 0x228);
    lVar7 = QObject::thread();
    if (plVar9[1] != lVar7) {
      QObject::moveToThread(pQVar10);
    }
    *(undefined1 *)(plVar9[1] + 0x36) = 1;
    lVar7 = QObject::thread();
    lVar12 = QThread::currentThread();
    if (lVar7 == lVar12) {
      QObject::moveToThread(*(QThread **)(plVar9[1] + 0x20));
      QObject::moveToThread((QThread *)plVar9[1]);
    }
    QThread::start(plVar9[1],7);
    cVar5 = QThread::isRunning();
    if (cVar5 != '\0') goto LAB_00293678;
    local_20 = (undefined1  [8])0x2;
    local_18 = (QThread *)0x0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::fatal(local_20,"Render thread failed to start, aborting application.");
  }
  lVar7 = FUN_00278914();
  cVar5 = FUN_0026c2a4(lVar7 + 0x10);
  if (cVar5 != '\0') {
    lVar7 = FUN_00278914();
    local_8 = *(char **)(lVar7 + 8);
    local_20 = (undefined1  [8])0x2;
    local_18 = (QThread *)0x0;
    local_10 = 0;
    QMessageLogger::debug(local_20,"- render thread already running");
  }
LAB_00293678:
  FUN_002926e0(param_1,plVar9,1);
  lVar7 = FUN_00278914();
  cVar5 = FUN_0026c2a4(lVar7 + 0x10);
  if (cVar5 != '\0') {
    lVar7 = FUN_00278914();
    local_8 = *(char **)(lVar7 + 8);
    local_20 = (undefined1  [8])0x2;
    local_18 = (QThread *)0x0;
    local_10 = 0;
    QMessageLogger::debug(local_20,"- done with handleExposure()");
  }
  FUN_00291878(param_1);
  return;
}

