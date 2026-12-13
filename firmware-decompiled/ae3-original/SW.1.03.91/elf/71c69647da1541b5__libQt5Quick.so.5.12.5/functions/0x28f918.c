// 功能：功能未能确认；可见对 QMessageLogger::debug、QQuickWindowPrivate::isRenderable 的调用。
// rea decompile_all
// name: FUN_0028f918
// address: 0x28f918
// body: available
// range: 0x28f918-0x28fe17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028f918(long param_1,QQuickWindow *param_2)

{
  char cVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  QQuickWindowPrivate *this;
  long local_38;
  long local_30;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar3 = FUN_00278914();
  cVar1 = FUN_0026c2a4(lVar3 + 0x10);
  if (cVar1 != '\0') {
    lVar3 = FUN_00278914();
    uStack_8 = *(undefined8 *)(lVar3 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug((char *)&local_20,"renderWindow");
  }
  this = *(QQuickWindowPrivate **)(param_2 + 8);
  cVar1 = QQuickWindowPrivate::isRenderable();
  if (cVar1 != '\0') {
    cVar2 = QOpenGLContext::makeCurrent(*(QSurface **)(param_1 + 0x20));
    if ((cVar2 == '\0') && (cVar2 = QOpenGLContext::isValid(), cVar2 == '\0')) {
      QQuickWindowPrivate::cleanupNodesOnShutdown(this);
      (**(code **)(**(long **)(param_1 + 0x30) + 0x70))();
      cVar2 = QOpenGLContext::create();
      if (cVar2 == '\0') {
        return;
      }
      cVar2 = QOpenGLContext::makeCurrent(*(QSurface **)(param_1 + 0x20));
      if (cVar2 == '\0') {
        return;
      }
      (**(code **)(**(long **)(param_1 + 0x30) + 0x68))
                (*(long **)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x20));
    }
    lVar3 = 0;
    do {
      if (*(int *)(*(long *)(param_1 + 0x18) + 0xc) - *(int *)(*(long *)(param_1 + 0x18) + 8) <=
          (int)lVar3) goto LAB_0028fa4c;
      FUN_00290778(param_1 + 0x18);
      lVar4 = *(int *)(*(long *)(param_1 + 0x18) + 8) + lVar3;
      lVar3 = lVar3 + 1;
    } while (*(char *)(*(long *)(*(long *)(param_1 + 0x18) + lVar4 * 8 + 0x10) + 8) == '\0');
    cVar1 = '\0';
LAB_0028fa4c:
    QQuickWindowPrivate::flushFrameSynchronousEvents(this);
    lVar3 = FUN_0028f814(param_1,param_2);
    if (lVar3 != 0) {
      lVar3 = FUN_00278a14();
      cVar2 = FUN_0026c2a4(lVar3 + 0x10);
      if (cVar2 == '\0') {
        lVar3 = 0;
      }
      else {
        lVar3 = QElapsedTimer::nsecsElapsed();
      }
      lVar4 = FUN_00278914();
      cVar2 = FUN_0026c2a4(lVar4 + 0x10);
      if (cVar2 != '\0') {
        lVar4 = FUN_00278914();
        uStack_8 = *(undefined8 *)(lVar4 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug((char *)&local_20," - polishing");
      }
      QQuickWindowPrivate::polishItems(this);
      lVar4 = FUN_00278a14();
      cVar2 = FUN_0026c2a4(lVar4 + 0x10);
      if (cVar2 == '\0') {
        lVar4 = 0;
      }
      else {
        lVar4 = QElapsedTimer::nsecsElapsed();
      }
      QQuickWindow::afterAnimating(param_2);
      lVar5 = FUN_00278914();
      cVar2 = FUN_0026c2a4(lVar5 + 0x10);
      if (cVar2 != '\0') {
        lVar5 = FUN_00278914();
        uStack_8 = *(undefined8 *)(lVar5 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug((char *)&local_20," - syncing");
      }
      QQuickWindowPrivate::syncSceneGraph(this);
      if (cVar1 != '\0') {
        (**(code **)(**(long **)(param_1 + 0x30) + 0x80))();
      }
      lVar5 = FUN_00278a14();
      cVar1 = FUN_0026c2a4(lVar5 + 0x10);
      if (cVar1 == '\0') {
        lVar5 = 0;
      }
      else {
        lVar5 = QElapsedTimer::nsecsElapsed();
      }
      lVar6 = FUN_00278914();
      cVar1 = FUN_0026c2a4(lVar6 + 0x10);
      if (cVar1 != '\0') {
        lVar6 = FUN_00278914();
        uStack_8 = *(undefined8 *)(lVar6 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug((char *)&local_20," - rendering");
      }
      local_20 = (**(code **)(*(long *)param_2 + 0x70))(param_2);
      QQuickWindowPrivate::renderSceneGraph(this,(QSize *)&local_20);
      lVar6 = FUN_00278a14();
      cVar1 = FUN_0026c2a4(lVar6 + 0x10);
      if (cVar1 == '\0') {
        lVar6 = 0;
      }
      else {
        lVar6 = QElapsedTimer::nsecsElapsed();
      }
      lVar7 = FUN_00278914();
      cVar1 = FUN_0026c2a4(lVar7 + 0x10);
      if (cVar1 != '\0') {
        lVar7 = FUN_00278914();
        uStack_8 = *(undefined8 *)(lVar7 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug((char *)&local_20," - swapping");
      }
      if ((*(long **)(this + 0x240) == (long *)0x0) ||
         (cVar1 = (**(code **)(**(long **)(this + 0x240) + 0x18))(), cVar1 == '\0')) {
        QOpenGLContext::swapBuffers(*(QSurface **)(param_1 + 0x20));
      }
      lVar7 = FUN_00278a14();
      cVar1 = FUN_0026c2a4(lVar7 + 0x10);
      if (cVar1 == '\0') {
        lVar7 = 0;
      }
      else {
        lVar7 = QElapsedTimer::nsecsElapsed();
      }
      lVar8 = FUN_00278914();
      cVar1 = FUN_0026c2a4(lVar8 + 0x10);
      if (cVar1 != '\0') {
        lVar8 = FUN_00278914();
        uStack_8 = *(undefined8 *)(lVar8 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug((char *)&local_20," - frameDone");
      }
      QQuickWindow::frameSwapped(*(QQuickWindow **)(this + 8));
      lVar8 = FUN_00278a14();
      cVar1 = FUN_0026c2a4(lVar8 + 0x10);
      if (cVar1 != '\0') {
        lVar8 = FUN_00278a14();
        uStack_8 = *(undefined8 *)(lVar8 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug();
        *(undefined1 *)(local_38 + 0x20) = 0;
        uVar9 = FUN_00229d88((QDebug *)&local_38,"Frame rendered with \'windows\' renderloop in: ");
        uVar9 = FUN_0029073c(uVar9,(lVar7 - lVar3) / 1000000);
        uVar9 = FUN_00229d88(uVar9,"ms");
        uVar9 = FUN_00229d88(uVar9,", polish=");
        uVar9 = FUN_0029073c(uVar9,(lVar4 - lVar3) / 1000000);
        uVar9 = FUN_00229d88(uVar9,", sync=");
        uVar9 = FUN_0029073c(uVar9,(lVar5 - lVar4) / 1000000);
        uVar9 = FUN_00229d88(uVar9,", render=");
        uVar9 = FUN_0029073c(uVar9,(lVar6 - lVar5) / 1000000);
        uVar9 = FUN_00229d88(uVar9,", swap=");
        uVar9 = FUN_0029073c(uVar9,(lVar7 - lVar6) / 1000000);
        plVar10 = (long *)FUN_00229d88(uVar9,&DAT_003cc175);
        local_30 = *plVar10;
        *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
        operator<<(aQStack_28,(QDebug *)&local_30,param_2);
        QDebug::~QDebug(aQStack_28);
        QDebug::~QDebug((QDebug *)&local_30);
        QDebug::~QDebug((QDebug *)&local_38);
      }
    }
  }
  return;
}

