// 功能：功能未能确认；可见对 QQuickWindowPrivate::isRenderable、QOpenGLContext::QOpenGLContext 的调用。
// rea decompile_all
// name: FUN_0027f25c
// address: 0x27f25c
// body: available
// range: 0x27f25c-0x27f793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027f25c(QSGRenderLoop *param_1,QQuickWindow *param_2)

{
  QSGRenderLoop *pQVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  QOpenGLContext *pQVar9;
  long lVar10;
  Node *pNVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  Node *pNVar18;
  QQuickWindowPrivate *this;
  QScreen *pQVar19;
  double dVar20;
  QQuickWindow *local_48 [2];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  pQVar1 = param_1 + 0x18;
  local_48[0] = param_2;
  cVar3 = FUN_0027fef4(pQVar1,local_48);
  if (cVar3 != '\0') {
    pbVar8 = (byte *)FUN_0027ff28(pQVar1,local_48);
    bVar2 = *pbVar8;
    *pbVar8 = bVar2 & 0xfe;
    this = *(QQuickWindowPrivate **)(local_48[0] + 8);
    cVar3 = QQuickWindowPrivate::isRenderable();
    if (cVar3 != '\0') {
      if (*(QSurface **)(param_1 + 0x20) == (QSurface *)0x0) {
        pQVar9 = operator_new(0x10);
        QOpenGLContext::QOpenGLContext(pQVar9,(QObject *)0x0);
        *(QOpenGLContext **)(param_1 + 0x20) = pQVar9;
        QWindow::requestedFormat();
        QOpenGLContext::setFormat((QSurfaceFormat *)pQVar9);
        QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
        pQVar19 = *(QScreen **)(param_1 + 0x20);
        QWindow::screen();
        QOpenGLContext::setScreen(pQVar19);
        lVar10 = qt_gl_global_share_context();
        if (lVar10 != 0) {
          pQVar9 = *(QOpenGLContext **)(param_1 + 0x20);
          qt_gl_global_share_context();
          QOpenGLContext::setShareContext(pQVar9);
        }
        cVar4 = QOpenGLContext::create();
        if (cVar4 == '\0') {
          bVar5 = (bool)QOpenGLContext::isOpenGLES();
          if (*(long **)(param_1 + 0x20) != (long *)0x0) {
            (**(code **)(**(long **)(param_1 + 0x20) + 0x20))();
          }
          *(undefined8 *)(param_1 + 0x20) = 0;
          QSGRenderLoop::handleContextCreationFailure(param_1,local_48[0],bVar5);
          cVar4 = '\0';
        }
        else {
          QQuickWindow::openglContextCreated
                    (*(QQuickWindow **)(this + 8),*(QOpenGLContext **)(param_1 + 0x20));
          cVar4 = QOpenGLContext::makeCurrent(*(QSurface **)(param_1 + 0x20));
          if (cVar4 != '\0') {
            (**(code **)(**(long **)(this + 0x200) + 0x68))
                      (*(long **)(this + 0x200),*(undefined8 *)(param_1 + 0x20));
          }
        }
      }
      else {
        cVar4 = QOpenGLContext::makeCurrent(*(QSurface **)(param_1 + 0x20));
      }
      pNVar18 = *(Node **)(param_1 + 0x18);
      lVar10 = *(long *)(pNVar18 + 8) + 8;
      do {
        if (lVar10 == *(long *)(pNVar18 + 8) + 8 + (ulong)*(uint *)(pNVar18 + 0x20) * 8)
        goto LAB_0027f444;
        pNVar11 = *(Node **)(lVar10 + -8);
        lVar10 = lVar10 + 8;
      } while (pNVar18 == pNVar11);
      for (; *(Node **)pQVar1 != pNVar11; pNVar11 = (Node *)QHashData::nextNode(pNVar11)) {
        if (((byte)pNVar11[0x18] & 1) != 0) {
          cVar3 = '\0';
          break;
        }
      }
LAB_0027f444:
      if (cVar4 != '\0') {
        if ((*pbVar8 >> 1 & 1) == 0) {
          QQuickWindowPrivate::flushFrameSynchronousEvents(this);
          cVar4 = FUN_0027fef4(pQVar1,local_48);
          if (cVar4 == '\0') {
            return;
          }
        }
        local_30 = 0x8000000000000000;
        uStack_28 = 0x8000000000000000;
        lVar10 = FUN_00278a14();
        cVar4 = FUN_0026c2a4(lVar10 + 0x10);
        if (cVar4 != '\0') {
          QElapsedTimer::start();
        }
        QQuickWindowPrivate::polishItems(this);
        if (cVar4 == '\0') {
          lVar10 = 0;
        }
        else {
          lVar10 = QElapsedTimer::nsecsElapsed();
        }
        QQuickWindow::afterAnimating(local_48[0]);
        QQuickWindowPrivate::syncSceneGraph(this);
        if (cVar3 != '\0') {
          (**(code **)(**(long **)(param_1 + 0x30) + 0x80))();
        }
        if (cVar4 == '\0') {
          lVar12 = 0;
        }
        else {
          lVar12 = QElapsedTimer::nsecsElapsed();
        }
        local_20 = (**(code **)(*(long *)local_48[0] + 0x70))();
        QQuickWindowPrivate::renderSceneGraph(this,(QSize *)&local_20);
        if (cVar4 == '\0') {
          lVar13 = 0;
        }
        else {
          lVar13 = QElapsedTimer::nsecsElapsed();
        }
        if ((*pbVar8 >> 1 & 1) != 0) {
          (**(code **)(*(long *)local_48[0] + 0x68))((QSurfaceFormat *)&local_38);
          iVar6 = QSurfaceFormat::alphaBufferSize();
          if (iVar6 < 1) {
            bVar5 = false;
          }
          else {
            QQuickWindow::color();
            iVar6 = QColor::alpha();
            bVar5 = iVar6 != 0xff;
          }
          QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_38);
          uVar14 = (**(code **)(*(long *)local_48[0] + 0x70))();
          dVar20 = (double)QQuickWindow::effectiveDevicePixelRatio(local_48[0]);
          uVar7 = FUN_00248730((double)(int)uVar14 * dVar20);
          uStack_34 = FUN_00248730((double)(int)((ulong)uVar14 >> 0x20) * dVar20);
          local_38 = uVar7;
          qt_gl_read_framebuffer((QSize *)&local_38,bVar5,bVar5);
          uVar14 = *(undefined8 *)(param_1 + 0x50);
          *(undefined8 *)(param_1 + 0x50) = local_8;
          local_8 = uVar14;
          QImage::~QImage((QImage *)&local_20);
          dVar20 = (double)QQuickWindow::effectiveDevicePixelRatio(local_48[0]);
          QImage::setDevicePixelRatio(dVar20);
          *pbVar8 = *pbVar8 & 0xfd;
        }
        if (((bVar2 & 1) != 0) && (cVar3 = QWindow::isVisible(), cVar3 != '\0')) {
          if ((*(long **)(this + 0x240) == (long *)0x0) ||
             (cVar3 = (**(code **)(**(long **)(this + 0x240) + 0x18))(), cVar3 == '\0')) {
            QOpenGLContext::swapBuffers(*(QSurface **)(param_1 + 0x20));
          }
          QQuickWindow::frameSwapped(*(QQuickWindow **)(this + 8));
        }
        if (cVar4 == '\0') {
          lVar15 = 0;
        }
        else {
          lVar15 = QElapsedTimer::nsecsElapsed();
        }
        lVar16 = FUN_00278a14();
        cVar3 = FUN_0026c2a4(lVar16 + 0x10);
        if (cVar3 != '\0') {
          if (((DAT_00450880 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_00450880), iVar6 != 0))
          {
            DAT_00450888 = QTime::currentTime();
            __cxa_guard_release(&DAT_00450880);
          }
          lVar16 = FUN_00278a14();
          cVar3 = FUN_0026c2a4(lVar16 + 0x10);
          if (cVar3 != '\0') {
            lVar16 = FUN_00278a14();
            local_8 = *(undefined8 *)(lVar16 + 8);
            local_20 = 2;
            uStack_18 = 0;
            local_10 = 0;
            local_38 = QTime::currentTime();
            uVar17 = QTime::msecsTo((QTime *)&DAT_00450888);
            QMessageLogger::debug
                      ((char *)&local_20,
                       "Frame rendered with \'basic\' renderloop in %dms, polish=%d, sync=%d, render=%d, swap=%d, frameDelta=%d"
                       ,lVar15 / 1000000,lVar10 / 1000000,(lVar12 - lVar10) / 1000000,
                       (lVar13 - lVar12) / 1000000,(lVar15 - lVar13) / 10000000,uVar17 & 0xffffffff)
            ;
          }
          DAT_00450888 = QTime::currentTime();
        }
        if ((*pbVar8 & 1) != 0) {
          (**(code **)(*(long *)param_1 + 0x98))(param_1,local_48[0]);
        }
      }
    }
  }
  return;
}

