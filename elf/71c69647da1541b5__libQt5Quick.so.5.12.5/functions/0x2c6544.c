// 功能：功能未能确认；可见对 QQuickWindow::beforeRendering、runAndClearJobs 的调用。
// rea decompile_all
// name: QQuickWindowPrivate::renderSceneGraph
// address: 0x2c6544
// body: available
// range: 0x2c6544-0x2c6787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::renderSceneGraph(QSize const&) */

void __thiscall QQuickWindowPrivate::renderSceneGraph(QQuickWindowPrivate *this,QSize *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  QSGAbstractRenderer *pQVar5;
  QQuickWindow *this_00;
  double dVar6;
  undefined8 local_50;
  undefined8 local_48;
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  undefined8 local_30 [2];
  undefined8 local_20;
  
  if (*(long *)(this + 0x208) == 0) {
    return;
  }
  this_00 = *(QQuickWindow **)(this + 8);
  FUN_00253a9c(*(undefined8 *)(this + 0x228));
  QQuickWindow::beforeRendering(this_00);
  runAndClearJobs(this,(QList *)(this + 0x2a0));
  if ((*(long **)(this + 0x240) == (long *)0x0) ||
     (cVar1 = (**(code **)(**(long **)(this + 0x240) + 0x10))(), cVar1 == '\0')) {
    dVar6 = (double)QQuickWindow::effectiveDevicePixelRatio(this_00);
    if (*(int *)(this + 0x268) == 0) {
      local_30[0] = 0;
      uVar2 = FUN_00248730((double)*(int *)param_1 * dVar6);
      uVar3 = FUN_00248730((double)*(int *)(param_1 + 4) * dVar6);
      local_20 = CONCAT44(uVar3,uVar2);
      FUN_0028eccc((QRect *)&local_40,local_30,(QRectF *)&local_20);
      uVar2 = 0;
      QSGAbstractRenderer::setDeviceRect(*(QSGAbstractRenderer **)(this + 0x208),(QRect *)&local_40)
      ;
      QSGAbstractRenderer::setViewportRect
                (*(QSGAbstractRenderer **)(this + 0x208),(QRect *)&local_40);
      pQVar5 = *(QSGAbstractRenderer **)(this + 0x208);
      local_48 = 0;
      FUN_0028eccc(local_30,&local_48,param_1);
      FUN_0029b73c((QRectF *)&local_20,local_30);
      QSGAbstractRenderer::setProjectionMatrixToRect(pQVar5,(QRectF *)&local_20);
      *(double *)(*(long *)(this + 0x208) + 0xa8) = dVar6;
    }
    else {
      local_20 = 0;
      FUN_0028eccc((QRect *)&local_40,(QRectF *)&local_20,this + 0x26c);
      uVar2 = *(undefined4 *)(this + 0x268);
      QSGAbstractRenderer::setDeviceRect(*(QSGAbstractRenderer **)(this + 0x208),(QRect *)&local_40)
      ;
      QSGAbstractRenderer::setViewportRect
                (*(QSGAbstractRenderer **)(this + 0x208),(QRect *)&local_40);
      lVar4 = QQuickRenderControl::renderWindowFor(this_00,(QPoint *)0x0);
      pQVar5 = *(QSGAbstractRenderer **)(this + 0x208);
      if (lVar4 == 0) {
        local_50 = 0;
        local_48 = CONCAT44((local_34 - iStack_3c) + 1,(local_38 - local_40) + 1);
        FUN_0028eccc(local_30,&local_50,&local_48);
        FUN_0029b73c((QRectF *)&local_20,local_30);
        QSGAbstractRenderer::setProjectionMatrixToRect(pQVar5,(QRectF *)&local_20);
        *(undefined8 *)(*(long *)(this + 0x208) + 0xa8) = 0x3ff0000000000000;
      }
      else {
        local_48 = 0;
        FUN_0028eccc(local_30,&local_48,param_1);
        FUN_0029b73c((QRectF *)&local_20,local_30);
        QSGAbstractRenderer::setProjectionMatrixToRect(pQVar5,(QRectF *)&local_20);
        *(double *)(*(long *)(this + 0x208) + 0xa8) = dVar6;
      }
    }
    (**(code **)(**(long **)(this + 0x200) + 0x78))
              (*(long **)(this + 0x200),*(undefined8 *)(this + 0x208),uVar2);
  }
  QQuickWindow::afterRendering(this_00);
  runAndClearJobs(this,(QList *)(this + 0x2a8));
  return;
}

