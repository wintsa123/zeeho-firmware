// 功能：功能未能确认；可见对 QImage::QImage、QQuickWindow::rendererInterface 的调用。
// rea decompile_all
// name: QQuickRenderControl::grab
// address: 0x345d20
// body: available
// range: 0x345d20-0x345fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickRenderControl::grab() */

void QQuickRenderControl::grab(void)

{
  char *pcVar1;
  int iVar2;
  QQuickRenderControl *in_x0;
  long *plVar3;
  long lVar4;
  QPaintDevice *pQVar5;
  QImage *in_x8;
  long lVar6;
  QQuickWindowPrivate *pQVar7;
  QSGSoftwareRenderer *this;
  bool bVar8;
  double dVar9;
  undefined8 local_50;
  undefined8 local_48;
  QImage aQStack_40 [24];
  char *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar6 = *(long *)(in_x0 + 8);
  if (*(long *)(lVar6 + 0x78) == 0) {
    QImage::QImage(in_x8);
  }
  else {
    QImage::QImage(aQStack_40);
    plVar3 = (long *)QQuickWindow::rendererInterface(*(QQuickWindow **)(lVar6 + 0x78));
    iVar2 = (**(code **)(*plVar3 + 0x10))();
    if (iVar2 == 2) {
      pQVar7 = *(QQuickWindowPrivate **)(*(QQuickWindow **)(lVar6 + 0x78) + 8);
      QQuickWindowPrivate::polishItems(pQVar7);
      QQuickWindowPrivate::syncSceneGraph(pQVar7);
      (**(code **)(**(long **)(lVar6 + 0x80) + 0x80))();
      render(in_x0);
      (**(code **)(**(long **)(lVar6 + 0x78) + 0x68))((QSurfaceFormat *)&local_48);
      iVar2 = QSurfaceFormat::alphaBufferSize();
      if (iVar2 < 1) {
        bVar8 = false;
      }
      else {
        QQuickWindow::color();
        iVar2 = QColor::alpha();
        bVar8 = iVar2 < 0xff;
      }
      QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_48);
      local_50 = (**(code **)(**(long **)(lVar6 + 0x78) + 0x70))();
      QQuickWindow::effectiveDevicePixelRatio(*(QQuickWindow **)(lVar6 + 0x78));
      local_48 = FUN_002f4988(&local_50);
      qt_gl_read_framebuffer((QSize *)&local_48,bVar8,bVar8);
      pcVar1 = local_28;
      local_28 = local_8;
      local_8 = pcVar1;
      QImage::~QImage((QImage *)&local_20);
      lVar4 = renderWindowFor(*(QQuickWindow **)(lVar6 + 0x78),(QPoint *)0x0);
      if (lVar4 != 0) {
        dVar9 = (double)QQuickWindow::effectiveDevicePixelRatio(*(QQuickWindow **)(lVar6 + 0x78));
        QImage::setDevicePixelRatio(dVar9);
      }
    }
    else {
      plVar3 = (long *)QQuickWindow::rendererInterface(*(QQuickWindow **)(lVar6 + 0x78));
      iVar2 = (**(code **)(*plVar3 + 0x10))();
      if (iVar2 == 1) {
        pQVar7 = *(QQuickWindowPrivate **)(*(long *)(lVar6 + 0x78) + 8);
        QQuickWindowPrivate::polishItems(pQVar7);
        QQuickWindowPrivate::syncSceneGraph(pQVar7);
        this = *(QSGSoftwareRenderer **)(pQVar7 + 0x208);
        if (this != (QSGSoftwareRenderer *)0x0) {
          dVar9 = (double)QQuickWindow::effectiveDevicePixelRatio(*(QQuickWindow **)(lVar6 + 0x78));
          local_20 = (**(code **)(**(long **)(lVar6 + 0x78) + 0x70))();
          local_48 = FUN_002f4988(dVar9,(QImage *)&local_20);
          QImage::QImage((QImage *)&local_20,&local_48,6);
          pcVar1 = local_28;
          local_28 = local_8;
          local_8 = pcVar1;
          QImage::~QImage((QImage *)&local_20);
          QImage::setDevicePixelRatio(dVar9);
          pQVar5 = (QPaintDevice *)QSGSoftwareRenderer::currentPaintDevice(this);
          QSGSoftwareRenderer::setCurrentPaintDevice(this,(QPaintDevice *)aQStack_40);
          QSGAbstractSoftwareRenderer::markDirty();
          (**(code **)(**(long **)(lVar6 + 0x80) + 0x80))();
          render(in_x0);
          QSGSoftwareRenderer::setCurrentPaintDevice(this,pQVar5);
        }
      }
      else {
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::warning
                  ((char *)&local_20,
                   "QQuickRenderControl: grabs are not supported with the current Qt Quick backend")
        ;
      }
    }
    QPaintDevice::QPaintDevice((QPaintDevice *)in_x8);
    *(code **)in_x8 = QVariant::QVariant;
    *(char **)(in_x8 + 0x18) = local_28;
    local_28 = (char *)0x0;
    QImage::~QImage(aQStack_40);
  }
  return;
}

