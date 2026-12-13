// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_002926e0
// address: 0x2926e0
// body: available
// range: 0x2926e0-0x292c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002926e0(QSGRenderLoop *param_1,undefined8 *param_2,QEvent param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  QEvent *pQVar8;
  char *pcVar9;
  QQuickWindow *this;
  long lVar10;
  long local_48;
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  undefined8 local_30;
  undefined8 uStack_28;
  char local_20 [24];
  undefined8 uStack_8;
  
  lVar4 = FUN_00278914();
  cVar2 = FUN_0026c2a4(lVar4 + 0x10);
  if (cVar2 != '\0') {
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
    QMessageLogger::debug();
    uVar5 = FUN_00229d88(aQStack_40,"polishAndSync");
    pcVar9 = "(in expose)";
    if (param_3 == (QEvent)0x0) {
      pcVar9 = "(normal)";
    }
    uVar5 = FUN_00229d88(uVar5,pcVar9);
    FUN_00229d3c(aQStack_38,uVar5);
    operator<<((QDebug *)&local_30,aQStack_38,*param_2);
    QDebug::~QDebug((QDebug *)&local_30);
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug(aQStack_40);
  }
  if ((param_2[1] == 0) || (*(long *)(param_2[1] + 0x60) == 0)) {
    lVar4 = FUN_00278914();
    cVar2 = FUN_0026c2a4(lVar4 + 0x10);
    if (cVar2 == '\0') {
      return;
    }
    lVar4 = FUN_00278914();
    uStack_8 = *(undefined8 *)(lVar4 + 8);
    pcVar9 = "- not exposed, abort";
  }
  else {
    this = (QQuickWindow *)*param_2;
    QQuickWindowPrivate::flushFrameSynchronousEvents(*(QQuickWindowPrivate **)(this + 8));
    lVar4 = FUN_00294604(param_1 + 0x30,this);
    if (((lVar4 != 0) && (*(long *)(lVar4 + 8) != 0)) &&
       (*(long *)(*(long *)(lVar4 + 8) + 0x60) != 0)) {
      local_30 = 0x8000000000000000;
      uStack_28 = 0x8000000000000000;
      lVar6 = FUN_00278a14();
      cVar2 = FUN_0026c2a4(lVar6 + 0x10);
      if (cVar2 != '\0') {
        QElapsedTimer::start();
      }
      QQuickWindowPrivate::polishItems(*(QQuickWindowPrivate **)(this + 8));
      if (cVar2 == '\0') {
        lVar6 = 0;
      }
      else {
        lVar6 = QElapsedTimer::nsecsElapsed();
      }
      *(byte *)(lVar4 + 0x18) = *(byte *)(lVar4 + 0x18) & 0xfe;
      QQuickWindow::afterAnimating(this);
      lVar7 = FUN_00278914();
      cVar3 = FUN_0026c2a4(lVar7 + 0x10);
      if (cVar3 != '\0') {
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
        QMessageLogger::debug(local_20,"- lock for sync");
      }
      QMutex::lock();
      param_1[0x3c] = (QSGRenderLoop)0x1;
      lVar10 = *(long *)(lVar4 + 8);
      pQVar8 = operator_new(0x30);
      bVar1 = *(byte *)(lVar4 + 0x18);
      QEvent::QEvent(pQVar8,0x3ea);
      *(undefined ***)pQVar8 = &PTR_FUN_00422950;
      lVar7 = *(long *)this;
      *(QQuickWindow **)(pQVar8 + 0x18) = this;
      uVar5 = (**(code **)(lVar7 + 0x70))(this);
      *(undefined8 *)(pQVar8 + 0x20) = uVar5;
      pQVar8[0x28] = param_3;
      pQVar8[0x29] = (QEvent)(bVar1 >> 1 & 1);
      FUN_00294818(lVar10 + 0x78,pQVar8);
      *(byte *)(lVar4 + 0x18) = *(byte *)(lVar4 + 0x18) & 0xfd;
      lVar7 = FUN_00278914();
      cVar3 = FUN_0026c2a4(lVar7 + 0x10);
      if (cVar3 != '\0') {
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
        QMessageLogger::debug(local_20,"- wait for sync");
      }
      if (cVar2 == '\0') {
        lVar7 = 0;
      }
      else {
        lVar7 = QElapsedTimer::nsecsElapsed();
      }
      QWaitCondition::wait((QMutex *)(*(long *)(lVar4 + 8) + 0x48),*(long *)(lVar4 + 8) + 0x40);
      param_1[0x3c] = (QSGRenderLoop)0x0;
      QMutex::unlock();
      lVar10 = FUN_00278914();
      cVar3 = FUN_0026c2a4(lVar10 + 0x10);
      if (cVar3 != '\0') {
        lVar10 = FUN_00278914();
        uStack_8 = *(undefined8 *)(lVar10 + 8);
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
        QMessageLogger::debug(local_20,"- unlock after sync");
      }
      if (cVar2 == '\0') {
        lVar10 = 0;
      }
      else {
        lVar10 = QElapsedTimer::nsecsElapsed();
      }
      if ((*(int *)(param_1 + 0x38) == 0) && (cVar2 = QAnimationDriver::isRunning(), cVar2 != '\0'))
      {
        lVar4 = FUN_00278914();
        cVar2 = FUN_0026c2a4(lVar4 + 0x10);
        if (cVar2 != '\0') {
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
          QMessageLogger::debug(local_20,"- advancing animations");
        }
        (**(code **)(**(long **)(param_1 + 0x28) + 0x60))();
        lVar4 = FUN_00278914();
        cVar2 = FUN_0026c2a4(lVar4 + 0x10);
        if (cVar2 != '\0') {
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
          QMessageLogger::debug(local_20,"- animations done..");
        }
        QWindow::requestUpdate();
        QSGRenderLoop::timeToIncubate(param_1);
      }
      else if ((*(byte *)(lVar4 + 0x18) & 1) != 0) {
        QWindow::requestUpdate();
      }
      lVar4 = FUN_00278a14();
      cVar2 = FUN_0026c2a4(lVar4 + 0x10);
      if (cVar2 == '\0') {
        return;
      }
      lVar4 = FUN_00278a14();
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
      QMessageLogger::debug();
      *(undefined1 *)(local_48 + 0x20) = 0;
      uVar5 = FUN_00229d88((QDebug *)&local_48,"Frame prepared with \'threaded\' renderloop");
      uVar5 = FUN_00229d88(uVar5,", polish=");
      uVar5 = FUN_0029073c(uVar5,lVar6 / 1000000);
      uVar5 = FUN_00229d88(uVar5,", lock=");
      uVar5 = FUN_0029073c(uVar5,(lVar7 - lVar6) / 1000000);
      uVar5 = FUN_00229d88(uVar5,", blockedForSync=");
      uVar5 = FUN_0029073c(uVar5,(lVar10 - lVar7) / 1000000);
      uVar5 = FUN_00229d88(uVar5,", animations=");
      lVar4 = QElapsedTimer::nsecsElapsed();
      uVar5 = FUN_0029073c(uVar5,(lVar4 - lVar10) / 1000000);
      uVar5 = FUN_00229d88(uVar5," - (on Gui thread) ");
      FUN_00229d3c(aQStack_40,uVar5);
      operator<<(aQStack_38,aQStack_40,this);
      QDebug::~QDebug(aQStack_38);
      QDebug::~QDebug(aQStack_40);
      QDebug::~QDebug((QDebug *)&local_48);
      return;
    }
    lVar4 = FUN_00278914();
    cVar2 = FUN_0026c2a4(lVar4 + 0x10);
    if (cVar2 == '\0') {
      return;
    }
    lVar4 = FUN_00278914();
    uStack_8 = *(undefined8 *)(lVar4 + 8);
    pcVar9 = "- removed after event flushing, abort";
  }
  local_20[0x10] = '\0';
  local_20[0x11] = '\0';
  local_20[0x12] = '\0';
  local_20[0x13] = '\0';
  local_20[0x14] = '\0';
  local_20[0x15] = '\0';
  local_20[0x16] = '\0';
  local_20[0x17] = '\0';
  local_20[8] = '\0';
  local_20[9] = '\0';
  local_20[10] = '\0';
  local_20[0xb] = '\0';
  local_20[0xc] = '\0';
  local_20[0xd] = '\0';
  local_20[0xe] = '\0';
  local_20[0xf] = '\0';
  local_20[0] = '\x02';
  local_20[1] = '\0';
  local_20[2] = '\0';
  local_20[3] = '\0';
  local_20[4] = '\0';
  local_20[5] = '\0';
  local_20[6] = '\0';
  local_20[7] = '\0';
  QMessageLogger::debug(local_20,pcVar9);
  return;
}

