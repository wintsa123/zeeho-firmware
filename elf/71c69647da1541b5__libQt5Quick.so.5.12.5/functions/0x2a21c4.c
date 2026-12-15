// 功能：功能未能确认；可见对 QElapsedTimer::start、QMessageLogger::debug 的调用。
// rea decompile_all
// name: FUN_002a21c4
// address: 0x2a21c4
// body: available
// range: 0x2a21c4-0x2a2537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a21c4(long param_1)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  QQuickWindowPrivate *this;
  uint uVar6;
  QRegion *pQVar7;
  float fVar8;
  QWindow aQStack_38 [8];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_30 = 0x8000000000000000;
  uStack_28 = 0x8000000000000000;
  QElapsedTimer::start();
  lVar5 = FUN_002957b4();
  cVar3 = FUN_0026c2a4(lVar5 + 0x10);
  if (cVar3 != '\0') {
    lVar5 = FUN_002957b4();
    uStack_8 = *(undefined8 *)(lVar5 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug((char *)&local_20,"RT - syncAndRender()");
  }
  *(undefined1 *)(param_1 + 0x31) = 0;
  this = *(QQuickWindowPrivate **)(*(long *)(param_1 + 0x48) + 8);
  uVar1 = *(uint *)(param_1 + 0x2c);
  if ((uVar1 >> 1 & 1) == 0) {
    bVar2 = *(long *)(this + 0x240) != 0;
  }
  else {
    bVar2 = true;
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if ((uVar1 & 1) != 0) {
    FUN_002a1fe0(param_1,(uVar1 & 7) == 7);
  }
  if ((*(char *)(param_1 + 0x31) != '\0') || (bVar2)) {
    lVar5 = FUN_002957b4();
    cVar3 = FUN_0026c2a4(lVar5 + 0x10);
    if (cVar3 != '\0') {
      lVar5 = FUN_002957b4();
      uStack_8 = *(undefined8 *)(lVar5 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug((char *)&local_20,"RT - rendering started");
    }
    cVar3 = QAnimationDriver::isRunning();
    if (cVar3 != '\0') {
      QMutex::lock();
      (**(code **)(**(long **)(param_1 + 0x20) + 0x60))();
      QMutex::unlock();
    }
    if (*(QSGSoftwareRenderer **)(this + 0x208) == (QSGSoftwareRenderer *)0x0) {
      lVar5 = FUN_002957b4();
      cVar3 = FUN_0026c2a4(lVar5 + 0x10);
      if (cVar3 != '\0') {
        lVar5 = FUN_002957b4();
        uStack_8 = *(undefined8 *)(lVar5 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug((char *)&local_20,"RT - window not ready, skipping render");
      }
    }
    else {
      QSGSoftwareRenderer::setBackingStore
                (*(QSGSoftwareRenderer **)(this + 0x208),*(QBackingStore **)(param_1 + 0x50));
      local_20 = (**(code **)(**(long **)(param_1 + 0x48) + 0x70))();
      QQuickWindowPrivate::renderSceneGraph(this,(QSize *)&local_20);
      if ((*(long **)(this + 0x240) == (long *)0x0) ||
         (cVar3 = (**(code **)(**(long **)(this + 0x240) + 0x18))(), cVar3 == '\0')) {
        pQVar7 = *(QRegion **)(param_1 + 0x50);
        QSGSoftwareRenderer::flushRegion();
        local_20 = 0;
        QBackingStore::flush(pQVar7,aQStack_38,(QPoint *)0x0);
        QRegion::~QRegion((QRegion *)aQStack_38);
      }
      fVar8 = *(float *)(param_1 + 0x34);
      iVar4 = QElapsedTimer::elapsed();
      uVar6 = (uint)(fVar8 - (float)iVar4);
      if (0 < (int)uVar6) {
        lVar5 = FUN_002957b4();
        cVar3 = FUN_0026c2a4(lVar5 + 0x10);
        if (cVar3 != '\0') {
          lVar5 = FUN_002957b4();
          uStack_8 = *(undefined8 *)(lVar5 + 8);
          local_10 = 0;
          local_20 = 2;
          uStack_18 = 0;
          QMessageLogger::debug((char *)&local_20,"RT - blocking for %d ms",(ulong)uVar6);
        }
        QThread::msleep((long)(int)uVar6);
      }
      QElapsedTimer::restart();
      QQuickWindow::frameSwapped(*(QQuickWindow **)(this + 8));
    }
    lVar5 = FUN_002957b4();
    cVar3 = FUN_0026c2a4(lVar5 + 0x10);
    if (cVar3 != '\0') {
      lVar5 = FUN_002957b4();
      uStack_8 = *(undefined8 *)(lVar5 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug((char *)&local_20,"RT - rendering done");
    }
    if ((uVar1 & 7) == 7) {
      lVar5 = FUN_002957b4();
      cVar3 = FUN_0026c2a4(lVar5 + 0x10);
      if (cVar3 != '\0') {
        lVar5 = FUN_002957b4();
        uStack_8 = *(undefined8 *)(lVar5 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug((char *)&local_20,"RT - wake gui after initial expose");
      }
      QWaitCondition::wakeOne();
      QMutex::unlock();
    }
  }
  else {
    lVar5 = FUN_002957b4();
    cVar3 = FUN_0026c2a4(lVar5 + 0x10);
    if (cVar3 != '\0') {
      lVar5 = FUN_002957b4();
      uStack_8 = *(undefined8 *)(lVar5 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug((char *)&local_20,"RT - no changes, render aborted");
    }
    fVar8 = *(float *)(param_1 + 0x34);
    iVar4 = QElapsedTimer::elapsed();
    iVar4 = (int)(fVar8 - (float)iVar4);
    if (0 < iVar4) {
      QThread::msleep((long)iVar4);
    }
  }
  return;
}

