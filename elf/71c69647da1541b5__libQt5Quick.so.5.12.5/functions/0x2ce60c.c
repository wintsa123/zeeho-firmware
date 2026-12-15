// 功能：功能未能确认；可见对 QWindow::isVisible、QWindow::handle 的调用。
// rea decompile_all
// name: QQuickWindow::grabWindow
// address: 0x2ce60c
// body: available
// range: 0x2ce60c-0x2ce8e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindow::grabWindow() */

void QQuickWindow::grabWindow(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  QQuickWindow *in_x0;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  QPaintDevice *in_x8;
  QQuickWindowPrivate *this;
  bool bVar8;
  double dVar9;
  undefined4 local_38;
  undefined4 uStack_34;
  QOpenGLContext aQStack_30 [16];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  this = *(QQuickWindowPrivate **)(in_x0 + 8);
  cVar1 = QWindow::isVisible();
  if ((((cVar1 == '\0') && (*(long *)(this + 0x220) == 0)) &&
      (*(long **)(this + 0x218) != (long *)0x0)) &&
     (uVar4 = (**(code **)(**(long **)(this + 0x218) + 0xe0))(), (uVar4 & 1) != 0)) {
    plVar5 = *(long **)(this + 0x218);
LAB_002ce66c:
    (**(code **)(*plVar5 + 0x88))();
  }
  else {
    cVar1 = QWindow::isVisible();
    if ((cVar1 == '\0') && (*(long *)(this + 0x220) == 0)) {
      if (*(long *)(*(long *)(this + 0x200) + 0x48) != 0) goto LAB_002ce8dc;
      lVar6 = QWindow::handle();
      if (((lVar6 != 0) && (lVar6 = (**(code **)(*(long *)in_x0 + 0x70))(), -1 < (int)lVar6)) &&
         (-1 < lVar6)) {
        QOpenGLContext::QOpenGLContext(aQStack_30,(QObject *)0x0);
        QWindow::requestedFormat();
        QOpenGLContext::setFormat((QSurfaceFormat *)aQStack_30);
        QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
        qt_gl_global_share_context();
        QOpenGLContext::setShareContext(aQStack_30);
        QOpenGLContext::create();
        QOpenGLContext::makeCurrent((QSurface *)aQStack_30);
        (**(code **)(**(long **)(this + 0x200) + 0x68))(*(long **)(this + 0x200),aQStack_30);
        QQuickWindowPrivate::polishItems(this);
        QQuickWindowPrivate::syncSceneGraph(this);
        local_20 = (**(code **)(*(long *)in_x0 + 0x70))();
        QQuickWindowPrivate::renderSceneGraph(this,(QSize *)&local_20);
        (**(code **)(*(long *)in_x0 + 0x68))((QSurfaceFormat *)&local_38);
        iVar2 = QSurfaceFormat::alphaBufferSize();
        bVar8 = false;
        if (0 < iVar2) {
          color();
          iVar2 = QColor::alpha();
          bVar8 = iVar2 < 0xff;
        }
        QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_38);
        uVar7 = (**(code **)(*(long *)in_x0 + 0x70))();
        dVar9 = (double)effectiveDevicePixelRatio(in_x0);
        uVar3 = FUN_00248730((double)(int)uVar7 * dVar9);
        uStack_34 = FUN_00248730((double)(int)((ulong)uVar7 >> 0x20) * dVar9);
        local_38 = uVar3;
        qt_gl_read_framebuffer((QSize *)&local_38,bVar8,bVar8);
        dVar9 = (double)effectiveDevicePixelRatio(in_x0);
        QImage::setDevicePixelRatio(dVar9);
        QQuickWindowPrivate::cleanupNodesOnShutdown(this);
        (**(code **)(**(long **)(this + 0x200) + 0x70))();
        QOpenGLContext::doneCurrent();
        QPaintDevice::QPaintDevice(in_x8);
        *(code **)in_x8 = QVariant::QVariant;
        *(char **)(in_x8 + 0x18) = local_8;
        local_8 = (char *)0x0;
        QImage::~QImage((QImage *)&local_20);
        QOpenGLContext::~QOpenGLContext(aQStack_30);
        return;
      }
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::warning
                ((char *)&local_20,
                 "QQuickWindow::grabWindow: window must be created and have a valid size");
    }
    else {
      if (*(long *)(this + 0x220) != 0) {
        QQuickRenderControl::grab();
        return;
      }
LAB_002ce8dc:
      plVar5 = *(long **)(this + 0x218);
      if (plVar5 != (long *)0x0) goto LAB_002ce66c;
    }
    QImage::QImage((QImage *)in_x8);
  }
  return;
}

