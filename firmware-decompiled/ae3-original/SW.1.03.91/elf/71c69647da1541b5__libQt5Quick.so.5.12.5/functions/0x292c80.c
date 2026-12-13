// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_00292c80
// address: 0x292c80
// body: available
// range: 0x292c80-0x292ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QImage * FUN_00292c80(QImage *param_1,long param_2,long param_3)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  QEvent *pQVar5;
  QDebug aQStack_50 [8];
  QDebug aQStack_48 [8];
  QDebug aQStack_40 [24];
  undefined8 local_28;
  char local_20 [24];
  undefined8 uStack_8;
  
  lVar2 = FUN_00278914();
  cVar1 = FUN_0026c2a4(lVar2 + 0x10);
  if (cVar1 != '\0') {
    lVar2 = FUN_00278914();
    uStack_8 = *(undefined8 *)(lVar2 + 8);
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
    uVar3 = FUN_00229d88(aQStack_50,"grab()");
    FUN_00229d3c(aQStack_48,uVar3);
    operator<<(aQStack_40,aQStack_48,param_3);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug(aQStack_50);
  }
  lVar2 = FUN_00294604(param_2 + 0x30,param_3);
  cVar1 = QThread::isRunning();
  if (cVar1 == '\0') {
    QImage::QImage(param_1);
  }
  else {
    lVar4 = QWindow::handle();
    if (lVar4 == 0) {
      QWindow::create();
    }
    lVar4 = FUN_00278914();
    cVar1 = FUN_0026c2a4(lVar4 + 0x10);
    if (cVar1 != '\0') {
      lVar4 = FUN_00278914();
      uStack_8 = *(undefined8 *)(lVar4 + 8);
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
      QMessageLogger::debug(local_20,"- polishing items");
    }
    QQuickWindowPrivate::polishItems(*(QQuickWindowPrivate **)(param_3 + 8));
    QImage::QImage((QImage *)aQStack_40);
    QMutex::lock();
    *(undefined1 *)(param_2 + 0x3c) = 1;
    lVar4 = FUN_00278914();
    cVar1 = FUN_0026c2a4(lVar4 + 0x10);
    if (cVar1 != '\0') {
      lVar4 = FUN_00278914();
      uStack_8 = *(undefined8 *)(lVar4 + 8);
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
      QMessageLogger::debug(local_20,"- posting grab event");
    }
    lVar4 = *(long *)(lVar2 + 8);
    pQVar5 = operator_new(0x28);
    QEvent::QEvent(pQVar5,0x3ed);
    *(undefined ***)pQVar5 = &PTR_FUN_00422970;
    *(long *)(pQVar5 + 0x18) = param_3;
    *(QImage **)(pQVar5 + 0x20) = (QImage *)aQStack_40;
    FUN_00294818(lVar4 + 0x78,pQVar5);
    QWaitCondition::wait((QMutex *)(*(long *)(lVar2 + 8) + 0x48),*(long *)(lVar2 + 8) + 0x40);
    *(undefined1 *)(param_2 + 0x3c) = 0;
    QMutex::unlock();
    lVar2 = FUN_00278914();
    cVar1 = FUN_0026c2a4(lVar2 + 0x10);
    if (cVar1 != '\0') {
      lVar2 = FUN_00278914();
      uStack_8 = *(undefined8 *)(lVar2 + 8);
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
      QMessageLogger::debug(local_20,"- grab complete");
    }
    QPaintDevice::QPaintDevice((QPaintDevice *)param_1);
    *(code **)param_1 = QVariant::QVariant;
    *(undefined8 *)(param_1 + 0x18) = local_28;
    local_28 = 0;
    QImage::~QImage((QImage *)aQStack_40);
  }
  return param_1;
}

