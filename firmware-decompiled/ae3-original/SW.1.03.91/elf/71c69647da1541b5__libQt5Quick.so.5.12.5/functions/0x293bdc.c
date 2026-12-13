// 功能：功能未能确认；可见对 QMessageLogger::debug、QMutex::lock 的调用。
// rea decompile_all
// name: FUN_00293bdc
// address: 0x293bdc
// body: available
// range: 0x293bdc-0x29434b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00293bdc(QEvent *param_1,long param_2)

{
  QQuickWindowPrivate *this;
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  double dVar9;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  switch(*(undefined2 *)(param_2 + 0x10)) {
  case 0x3e9:
    lVar8 = FUN_00278914();
    cVar3 = FUN_0026c2a4(lVar8 + 0x10);
    if (cVar3 != '\0') {
      lVar8 = FUN_00278914();
      local_8 = *(undefined8 *)(lVar8 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug((char *)&local_20,"                    (RT) %s","WM_Obscure");
    }
    QMutex::lock();
    if (*(long *)(param_1 + 0x60) != 0) {
      QQuickWindow::sceneGraphAboutToStop
                (*(QQuickWindow **)(*(long *)(*(long *)(param_1 + 0x60) + 8) + 8));
      lVar8 = FUN_00278914();
      cVar3 = FUN_0026c2a4(lVar8 + 0x10);
      if (cVar3 != '\0') {
        lVar8 = FUN_00278914();
        local_8 = *(undefined8 *)(lVar8 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug((char *)&local_20,"                    (RT) %s","- window removed");
      }
      *(undefined8 *)(param_1 + 0x60) = 0;
    }
    QWaitCondition::wakeOne();
    break;
  case 0x3ea:
    lVar8 = FUN_00278914();
    cVar3 = FUN_0026c2a4(lVar8 + 0x10);
    if (cVar3 != '\0') {
      lVar8 = FUN_00278914();
      local_8 = *(undefined8 *)(lVar8 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug((char *)&local_20,"                    (RT) %s","WM_RequestSync");
    }
    if (param_1[0x34] != (QEvent)0x0) {
      param_1[0x70] = (QEvent)0x1;
    }
    *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0x20);
    *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 1;
    if (*(char *)(param_2 + 0x28) != '\0') {
      lVar8 = FUN_00278914();
      cVar3 = FUN_0026c2a4(lVar8 + 0x10);
      if (cVar3 != '\0') {
        lVar8 = FUN_00278914();
        local_8 = *(undefined8 *)(lVar8 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug
                  ((char *)&local_20,"                    (RT) %s","- triggered from expose");
      }
      *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 7;
    }
    cVar3 = *(char *)(param_2 + 0x29);
    if (cVar3 == '\0') {
      return '\x01';
    }
    lVar8 = FUN_00278914();
    cVar2 = FUN_0026c2a4(lVar8 + 0x10);
    if (cVar2 != '\0') {
      lVar8 = FUN_00278914();
      local_8 = *(undefined8 *)(lVar8 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug((char *)&local_20,"                    (RT) %s","- repaint regardless");
    }
    *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 2;
    return cVar3;
  case 0x3eb:
    lVar8 = FUN_00278914();
    cVar3 = FUN_0026c2a4(lVar8 + 0x10);
    if (cVar3 != '\0') {
      lVar8 = FUN_00278914();
      local_8 = *(undefined8 *)(lVar8 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug((char *)&local_20,"                    (RT) %s","WM_RequestPaint");
    }
    *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 2;
  default:
    cVar3 = QThread::event(param_1);
    return cVar3;
  case 0x3ec:
    lVar8 = FUN_00278914();
    cVar3 = FUN_0026c2a4(lVar8 + 0x10);
    if (cVar3 != '\0') {
      lVar8 = FUN_00278914();
      local_8 = *(undefined8 *)(lVar8 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug((char *)&local_20,"                    (RT) %s","WM_TryRelease");
    }
    QMutex::lock();
    *(undefined1 *)(*(long *)(param_1 + 0x10) + 0x3c) = 1;
    if ((*(long *)(param_1 + 0x60) == 0) || (*(char *)(param_2 + 0x20) != '\0')) {
      lVar8 = FUN_00278914();
      cVar3 = FUN_0026c2a4(lVar8 + 0x10);
      if (cVar3 != '\0') {
        lVar8 = FUN_00278914();
        local_8 = *(undefined8 *)(lVar8 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug
                  ((char *)&local_20,"                    (RT) %s",
                   "- setting exit flag and invalidating OpenGL");
      }
      FUN_00291590(param_1,*(undefined8 *)(param_2 + 0x18),*(undefined1 *)(param_2 + 0x20),
                   *(undefined8 *)(param_2 + 0x28));
      param_1[0x36] = (QEvent)(*(long *)(param_1 + 0x18) != 0);
      if (param_1[0x34] != (QEvent)0x0) {
        param_1[0x70] = (QEvent)0x1;
      }
    }
    else {
      lVar8 = FUN_00278914();
      cVar3 = FUN_0026c2a4(lVar8 + 0x10);
      if (cVar3 != '\0') {
        lVar8 = FUN_00278914();
        local_8 = *(undefined8 *)(lVar8 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug
                  ((char *)&local_20,"                    (RT) %s",
                   "- not releasing because window is still active");
      }
      if ((*(long *)(param_1 + 0x60) != 0) &&
         (lVar8 = *(long *)(*(long *)(param_1 + 0x60) + 8), *(long *)(lVar8 + 0x208) != 0)) {
        lVar6 = FUN_00278914();
        cVar3 = FUN_0026c2a4(lVar6 + 0x10);
        if (cVar3 != '\0') {
          lVar6 = FUN_00278914();
          local_8 = *(undefined8 *)(lVar6 + 8);
          local_20 = 2;
          uStack_18 = 0;
          local_10 = 0;
          QMessageLogger::debug
                    ((char *)&local_20,"                    (RT) %s",
                     "- requesting renderer to release cached resources");
        }
        (**(code **)(**(long **)(lVar8 + 0x208) + 0x78))();
      }
    }
    QWaitCondition::wakeOne();
    *(undefined1 *)(*(long *)(param_1 + 0x10) + 0x3c) = 0;
    break;
  case 0x3ed:
    lVar8 = FUN_00278914();
    cVar3 = FUN_0026c2a4(lVar8 + 0x10);
    if (cVar3 != '\0') {
      lVar8 = FUN_00278914();
      local_8 = *(undefined8 *)(lVar8 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug((char *)&local_20,"                    (RT) %s","WM_Grab");
    }
    QMutex::lock();
    if (*(long *)(param_2 + 0x18) != 0) {
      QOpenGLContext::makeCurrent(*(QSurface **)(param_1 + 0x18));
      lVar8 = FUN_00278914();
      cVar3 = FUN_0026c2a4(lVar8 + 0x10);
      if (cVar3 != '\0') {
        lVar8 = FUN_00278914();
        local_8 = *(undefined8 *)(lVar8 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug((char *)&local_20,"                    (RT) %s","- sync scene graph");
      }
      QQuickWindowPrivate::syncSceneGraph(*(QQuickWindowPrivate **)(*(long *)(param_2 + 0x18) + 8));
      (**(code **)(**(long **)(param_1 + 0x20) + 0x80))();
      lVar8 = FUN_00278914();
      cVar3 = FUN_0026c2a4(lVar8 + 0x10);
      if (cVar3 != '\0') {
        lVar8 = FUN_00278914();
        local_8 = *(undefined8 *)(lVar8 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug
                  ((char *)&local_20,"                    (RT) %s","- rendering scene graph");
      }
      this = (QQuickWindowPrivate *)(*(long **)(param_2 + 0x18))[1];
      local_20 = (**(code **)(**(long **)(param_2 + 0x18) + 0x70))();
      QQuickWindowPrivate::renderSceneGraph(this,(QSize *)&local_20);
      lVar8 = FUN_00278914();
      cVar3 = FUN_0026c2a4(lVar8 + 0x10);
      if (cVar3 != '\0') {
        lVar8 = FUN_00278914();
        local_8 = *(undefined8 *)(lVar8 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug((char *)&local_20,"                    (RT) %s","- grabbing result");
      }
      (**(code **)(**(long **)(param_2 + 0x18) + 0x68))((QSurfaceFormat *)&local_28);
      iVar4 = QSurfaceFormat::alphaBufferSize();
      if (iVar4 < 1) {
        bVar1 = false;
      }
      else {
        QQuickWindow::color();
        iVar4 = QColor::alpha();
        bVar1 = iVar4 != 0xff;
      }
      QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_28);
      lVar8 = *(long *)(param_2 + 0x20);
      dVar9 = (double)QQuickWindow::effectiveDevicePixelRatio(*(QQuickWindow **)(param_2 + 0x18));
      uVar5 = FUN_00248730((double)*(int *)(param_1 + 0x68) * dVar9);
      uStack_24 = FUN_00248730((double)*(int *)(param_1 + 0x6c) * dVar9);
      local_28 = uVar5;
      qt_gl_read_framebuffer((QSize *)&local_28,bVar1,bVar1);
      uVar7 = *(undefined8 *)(lVar8 + 0x18);
      *(undefined8 *)(lVar8 + 0x18) = local_8;
      local_8 = uVar7;
      QImage::~QImage((QImage *)&local_20);
      dVar9 = (double)QQuickWindow::effectiveDevicePixelRatio(*(QQuickWindow **)(param_2 + 0x18));
      QImage::setDevicePixelRatio(dVar9);
    }
    lVar8 = FUN_00278914();
    cVar3 = FUN_0026c2a4(lVar8 + 0x10);
    if (cVar3 != '\0') {
      lVar8 = FUN_00278914();
      local_8 = *(undefined8 *)(lVar8 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug
                ((char *)&local_20,"                    (RT) %s","- waking gui to handle result");
    }
    QWaitCondition::wakeOne();
    break;
  case 0x3ee:
    lVar8 = FUN_00278914();
    cVar3 = FUN_0026c2a4(lVar8 + 0x10);
    if (cVar3 != '\0') {
      lVar8 = FUN_00278914();
      local_8 = *(undefined8 *)(lVar8 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug((char *)&local_20,"                    (RT) %s","WM_PostJob");
    }
    if (*(long *)(param_1 + 0x60) == 0) {
      return '\x01';
    }
    QOpenGLContext::makeCurrent(*(QSurface **)(param_1 + 0x18));
    (**(code **)**(undefined8 **)(param_2 + 0x20))();
    if (*(long **)(param_2 + 0x20) != (long *)0x0) {
      (**(code **)(**(long **)(param_2 + 0x20) + 0x10))();
    }
    *(undefined8 *)(param_2 + 0x20) = 0;
    lVar8 = FUN_00278914();
    cVar3 = FUN_0026c2a4(lVar8 + 0x10);
    if (cVar3 == '\0') {
      return '\x01';
    }
    lVar8 = FUN_00278914();
    local_8 = *(undefined8 *)(lVar8 + 8);
    local_10 = 0;
    local_20 = 2;
    uStack_18 = 0;
    QMessageLogger::debug((char *)&local_20,"                    (RT) %s","- job done");
    return cVar3;
  }
  QMutex::unlock();
  return '\x01';
}

