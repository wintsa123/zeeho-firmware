// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_0029213c
// address: 0x29213c
// body: available
// range: 0x29213c-0x29247b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029213c(undefined8 param_1,undefined8 *param_2,QEvent param_3)

{
  char *pcVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  QOffscreenSurface *this;
  QEvent *pQVar5;
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  char local_20 [24];
  undefined8 uStack_8;
  
  lVar3 = FUN_00278914();
  cVar2 = FUN_0026c2a4(lVar3 + 0x10);
  if (cVar2 != '\0') {
    lVar3 = FUN_00278914();
    uStack_8 = *(undefined8 *)(lVar3 + 8);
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
    QMessageLogger::debug();
    uVar4 = FUN_00229d88(aQStack_38,"releaseResources()");
    pcVar1 = "in destructor";
    if (param_3 == (QEvent)0x0) {
      pcVar1 = "in api-call";
    }
    uVar4 = FUN_00229d88(uVar4,pcVar1);
    FUN_00229d3c(aQStack_30,uVar4);
    operator<<(aQStack_28,aQStack_30,*param_2);
    QDebug::~QDebug(aQStack_28);
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug(aQStack_38);
  }
  QMutex::lock();
  cVar2 = QThread::isRunning();
  if ((cVar2 != '\0') && (*(char *)(param_2[1] + 0x36) != '\0')) {
    uVar4 = *param_2;
    lVar3 = QWindow::handle();
    if (lVar3 == 0) {
      lVar3 = FUN_00278914();
      cVar2 = FUN_0026c2a4(lVar3 + 0x10);
      if (cVar2 != '\0') {
        lVar3 = FUN_00278914();
        uStack_8 = *(undefined8 *)(lVar3 + 8);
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
        QMessageLogger::debug(local_20,"- using fallback surface");
      }
      this = operator_new(0x28);
      QOffscreenSurface::QOffscreenSurface(this,(QScreen *)0x0);
      QOffscreenSurface::setFormat((QSurfaceFormat *)this);
      QOffscreenSurface::create();
    }
    else {
      this = (QOffscreenSurface *)0x0;
    }
    lVar3 = FUN_00278914();
    cVar2 = FUN_0026c2a4(lVar3 + 0x10);
    if (cVar2 != '\0') {
      lVar3 = FUN_00278914();
      uStack_8 = *(undefined8 *)(lVar3 + 8);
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
      QMessageLogger::debug(local_20,"- posting release request to render thread");
    }
    lVar3 = param_2[1];
    pQVar5 = operator_new(0x30);
    QEvent::QEvent(pQVar5,0x3ec);
    *(undefined ***)pQVar5 = &PTR_FUN_00422930;
    *(undefined8 *)(pQVar5 + 0x18) = uVar4;
    pQVar5[0x20] = param_3;
    *(QOffscreenSurface **)(pQVar5 + 0x28) = this;
    FUN_00294818(lVar3 + 0x78,pQVar5);
    QWaitCondition::wait((QMutex *)(param_2[1] + 0x48),param_2[1] + 0x40);
    if (this != (QOffscreenSurface *)0x0) {
      (**(code **)(*(long *)this + 0x20))(this);
    }
    if (*(char *)(param_2[1] + 0x36) == '\0') {
      lVar3 = FUN_00278914();
      cVar2 = FUN_0026c2a4(lVar3 + 0x10);
      if (cVar2 != '\0') {
        lVar3 = FUN_00278914();
        uStack_8 = *(undefined8 *)(lVar3 + 8);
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
        QMessageLogger::debug();
        uVar4 = FUN_00229d88(aQStack_38," - waiting for render thread to exit");
        FUN_00229d3c(aQStack_30,uVar4);
        operator<<(aQStack_28,aQStack_30,*param_2);
        QDebug::~QDebug(aQStack_28);
        QDebug::~QDebug(aQStack_30);
        QDebug::~QDebug(aQStack_38);
      }
      QThread::wait(param_2[1]);
      lVar3 = FUN_00278914();
      cVar2 = FUN_0026c2a4(lVar3 + 0x10);
      if (cVar2 != '\0') {
        lVar3 = FUN_00278914();
        uStack_8 = *(undefined8 *)(lVar3 + 8);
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
        QMessageLogger::debug();
        uVar4 = FUN_00229d88(aQStack_38," - render thread finished");
        FUN_00229d3c(aQStack_30,uVar4);
        operator<<(aQStack_28,aQStack_30,*param_2);
        QDebug::~QDebug(aQStack_28);
        QDebug::~QDebug(aQStack_30);
        QDebug::~QDebug(aQStack_38);
      }
    }
  }
  QMutex::unlock();
  return;
}

