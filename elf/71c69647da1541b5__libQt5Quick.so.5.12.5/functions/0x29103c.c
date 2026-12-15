// 功能：功能未能确认；可见对 QElapsedTimer::nsecsElapsed、QElapsedTimer::start 的调用。
// rea decompile_all
// name: FUN_0029103c
// address: 0x29103c
// body: available
// range: 0x29103c-0x2914e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029103c(long param_1)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  QEvent *pQVar8;
  ulong uVar9;
  QQuickWindowPrivate *this;
  QObject *pQVar10;
  float fVar11;
  char local_20 [24];
  undefined8 uStack_8;
  
  lVar7 = FUN_00278a14();
  cVar4 = FUN_0026c2a4(lVar7 + 0x10);
  if (cVar4 != '\0') {
    QElapsedTimer::nsecsElapsed();
    QElapsedTimer::start();
  }
  QElapsedTimer::start();
  lVar7 = FUN_00278914();
  cVar5 = FUN_0026c2a4(lVar7 + 0x10);
  if (cVar5 != '\0') {
    lVar7 = FUN_00278914();
    uStack_8 = *(undefined8 *)(lVar7 + 8);
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    QMessageLogger::debug(local_20,"                    (RT) %s","syncAndRender()");
  }
  *(undefined1 *)(param_1 + 0x35) = 0;
  this = *(QQuickWindowPrivate **)(*(long *)(param_1 + 0x60) + 8);
  uVar1 = *(uint *)(param_1 + 0x30);
  if ((uVar1 >> 1 & 1) == 0) {
    bVar3 = *(long *)(this + 0x240) != 0;
  }
  else {
    bVar3 = true;
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  if ((uVar1 & 1) == 0) {
    if (cVar4 != '\0') goto LAB_00291158;
  }
  else {
    lVar7 = FUN_00278914();
    cVar5 = FUN_0026c2a4(lVar7 + 0x10);
    if (cVar5 != '\0') {
      lVar7 = FUN_00278914();
      uStack_8 = *(undefined8 *)(lVar7 + 8);
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      QMessageLogger::debug(local_20,"                    (RT) %s","- updatePending, doing sync");
    }
    FUN_00290db8(param_1,(uVar1 & 7) == 7);
    if (cVar4 != '\0') {
LAB_00291158:
      DAT_00450958 = QElapsedTimer::nsecsElapsed();
    }
    if (*(char *)(param_1 + 0x35) != '\0') goto LAB_00291174;
  }
  if ((!bVar3) && (cVar5 = (**(code **)(**(long **)(param_1 + 0x20) + 0x60))(), cVar5 != '\0')) {
    lVar7 = FUN_00278914();
    cVar4 = FUN_0026c2a4(lVar7 + 0x10);
    if (cVar4 != '\0') {
      lVar7 = FUN_00278914();
      uStack_8 = *(undefined8 *)(lVar7 + 8);
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      QMessageLogger::debug(local_20,"                    (RT) %s","- no changes, render aborted");
    }
    fVar11 = *(float *)(param_1 + 0x38);
    iVar6 = QElapsedTimer::elapsed();
    iVar6 = (int)(fVar11 - (float)iVar6);
    if (iVar6 < 1) {
      return;
    }
    QThread::msleep((long)iVar6);
    return;
  }
LAB_00291174:
  lVar7 = FUN_00278914();
  cVar5 = FUN_0026c2a4(lVar7 + 0x10);
  if (cVar5 != '\0') {
    lVar7 = FUN_00278914();
    uStack_8 = *(undefined8 *)(lVar7 + 8);
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    QMessageLogger::debug(local_20,"                    (RT) %s","- rendering started");
  }
  cVar5 = QAnimationDriver::isRunning();
  if (cVar5 != '\0') {
    QMutex::lock();
    (**(code **)(**(long **)(param_1 + 0x28) + 0x60))();
    QMutex::unlock();
  }
  if ((((*(long *)(this + 0x208) == 0) || (*(int *)(param_1 + 0x68) < 1)) ||
      (*(int *)(param_1 + 0x6c) < 1)) ||
     (cVar5 = QOpenGLContext::makeCurrent(*(QSurface **)(param_1 + 0x18)), cVar5 == '\0')) {
    cVar4 = QOpenGLContext::isValid();
    if (cVar4 == '\0') {
      pQVar10 = *(QObject **)(param_1 + 0x60);
      pQVar8 = operator_new(0x18);
      QEvent::QEvent(pQVar8,0x3e9);
      QCoreApplication::postEvent(pQVar10,pQVar8,0);
    }
    lVar7 = FUN_00278914();
    cVar4 = FUN_0026c2a4(lVar7 + 0x10);
    if (cVar4 != '\0') {
      lVar7 = FUN_00278914();
      uStack_8 = *(undefined8 *)(lVar7 + 8);
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      QMessageLogger::debug
                (local_20,"                    (RT) %s","- window not ready, skipping render");
    }
  }
  else {
    QQuickWindowPrivate::renderSceneGraph(this,(QSize *)(param_1 + 0x68));
    if (cVar4 != '\0') {
      DAT_00450960 = QElapsedTimer::nsecsElapsed();
    }
    if ((*(long **)(this + 0x240) == (long *)0x0) ||
       (cVar4 = (**(code **)(**(long **)(this + 0x240) + 0x18))(), cVar4 == '\0')) {
      QOpenGLContext::swapBuffers(*(QSurface **)(param_1 + 0x18));
    }
    QQuickWindow::frameSwapped(*(QQuickWindow **)(this + 8));
  }
  lVar7 = FUN_00278914();
  cVar4 = FUN_0026c2a4(lVar7 + 0x10);
  if (cVar4 != '\0') {
    lVar7 = FUN_00278914();
    uStack_8 = *(undefined8 *)(lVar7 + 8);
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    QMessageLogger::debug(local_20,"                    (RT) %s","- rendering done");
  }
  if ((uVar1 & 7) == 7) {
    lVar7 = FUN_00278914();
    cVar4 = FUN_0026c2a4(lVar7 + 0x10);
    if (cVar4 != '\0') {
      lVar7 = FUN_00278914();
      uStack_8 = *(undefined8 *)(lVar7 + 8);
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      QMessageLogger::debug
                (local_20,"                    (RT) %s","- wake Gui after initial expose");
    }
    QWaitCondition::wakeOne();
    QMutex::unlock();
  }
  lVar7 = FUN_00278a14();
  cVar4 = FUN_0026c2a4(lVar7 + 0x10);
  if (cVar4 != '\0') {
    lVar7 = FUN_00278a14();
    uStack_8 = *(undefined8 *)(lVar7 + 8);
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    uVar9 = QElapsedTimer::elapsed();
    lVar2 = DAT_00450960;
    lVar7 = DAT_00450958;
    iVar6 = QElapsedTimer::elapsed();
    QMessageLogger::debug
              (local_20,
               "Frame rendered with \'threaded\' renderloop in %dms, sync=%d, render=%d, swap=%d - (on render thread)"
               ,uVar9 & 0xffffffff,lVar7 / 1000000,(lVar2 - lVar7) / 1000000 & 0xffffffff,
               (ulong)(uint)(iVar6 + (int)(DAT_00450960 / -1000000)));
  }
  return;
}

