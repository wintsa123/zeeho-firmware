// 功能：功能未能确认；可见对 processCloseEvent、processScreenRefreshRateChange 的调用。
// rea decompile_all
// name: QGuiApplicationPrivate::processWindowSystemEvent
// address: 0x20d08c
// body: available
// range: 0x20d08c-0x20d30b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGuiApplicationPrivate::processWindowSystemEvent(QWindowSystemInterfacePrivate::WindowSystemEvent*)
    */

void QGuiApplicationPrivate::processWindowSystemEvent(WindowSystemEvent *param_1)

{
  uint uVar1;
  QObject *pQVar2;
  undefined8 *puVar3;
  QEvent *pQVar4;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  pQVar2 = QCoreApplication::self;
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 == 0x101) {
    processCloseEvent((CloseEvent *)param_1);
    return;
  }
  if (uVar1 < 0x102) {
    if (uVar1 == 0x10) {
      processScreenRefreshRateChange((ScreenRefreshRateEvent *)param_1);
      return;
    }
    if (uVar1 < 0x11) {
      if (uVar1 == 6) {
        processWindowStateChangedEvent((WindowStateChangedEvent *)param_1);
        return;
      }
      if (uVar1 < 7) {
        if (uVar1 == 2) {
          processGeometryChangeEvent((GeometryChangeEvent *)param_1);
          return;
        }
        if (uVar1 == 5) {
          processActivatedEvent((ActivatedWindowEvent *)param_1);
          return;
        }
      }
      else {
        if (uVar1 == 0xd) {
          processScreenGeometryChange((ScreenGeometryEvent *)param_1);
          return;
        }
        if (uVar1 == 0xf) {
          processScreenLogicalDotsPerInchChange((ScreenLogicalDotsPerInchEvent *)param_1);
          return;
        }
        if (uVar1 == 0xc) {
          processScreenOrientationChange((ScreenOrientationEvent *)param_1);
          return;
        }
      }
    }
    else {
      if (uVar1 == 0x19) {
        setApplicationState(*(undefined4 *)(param_1 + 0x14),param_1[0x18]);
        return;
      }
      if (uVar1 < 0x1a) {
        if (uVar1 == 0x11) {
          processThemeChanged((ThemeChangeEvent *)param_1);
          return;
        }
        if (uVar1 == 0x12) {
          processExposeEvent((ExposeEvent *)param_1);
          return;
        }
      }
      else {
        if (uVar1 == 0x21) {
          processWindowScreenChangedEvent((WindowScreenChangedEvent *)param_1);
          return;
        }
        if (uVar1 == 0x22) {
          processSafeAreaMarginsChangedEvent((SafeAreaMarginsChangedEvent *)param_1);
          return;
        }
        if (uVar1 == 0x20) {
          QWindowSystemInterface::deferredFlushWindowSystemEvents(*(undefined4 *)(param_1 + 0x14));
          return;
        }
      }
    }
  }
  else {
    if (uVar1 == 0x113) {
      processFileOpenEvent((FileOpenEvent *)param_1);
      return;
    }
    if (uVar1 < 0x114) {
      if (uVar1 == 0x107) {
        processMouseEvent((MouseEvent *)param_1);
        return;
      }
      if (uVar1 < 0x108) {
        if (uVar1 == 0x103) {
          processEnterEvent((EnterEvent *)param_1);
          return;
        }
        if (uVar1 == 0x104) {
          processLeaveEvent((LeaveEvent *)param_1);
          return;
        }
      }
      else {
        if (uVar1 == 0x10a) {
          processKeyEvent((KeyEvent *)param_1);
          return;
        }
        if (uVar1 == 0x10b) {
          processTouchEvent((TouchEvent *)param_1);
          return;
        }
        if (uVar1 == 0x109) {
          processWheelEvent((WheelEvent *)param_1);
          return;
        }
      }
    }
    else {
      if (uVar1 == 0x116) {
        processTabletLeaveProximityEvent((TabletLeaveProximityEvent *)param_1);
        return;
      }
      if (uVar1 < 0x117) {
        if (uVar1 == 0x114) {
          processTabletEvent((TabletEvent *)param_1);
          return;
        }
        if (uVar1 == 0x115) {
          processTabletEnterProximityEvent((TabletEnterProximityEvent *)param_1);
          return;
        }
      }
      else {
        if (uVar1 == 0x118) {
          processContextMenuEvent((ContextMenuEvent *)param_1);
          return;
        }
        if (uVar1 < 0x118) {
          processPlatformPanelEvent((PlatformPanelEvent *)param_1);
          return;
        }
        if (uVar1 == 0x119) {
          pQVar4 = operator_new(0x18);
          QEvent::QEvent(pQVar4,0x7c);
          QCoreApplication::postEvent(pQVar2,pQVar4,0);
          return;
        }
      }
    }
  }
  local_20 = 2;
  uStack_18 = 0;
  local_10 = 0;
  local_8 = "default";
  QMessageLogger::warning();
  puVar3 = (undefined8 *)FUN_001f37f0(aQStack_28,"Unknown user input event type:");
  QTextStream::operator<<((QTextStream *)*puVar3,*(int *)(param_1 + 8));
  FUN_001f3370(puVar3);
  QDebug::~QDebug(aQStack_28);
  return;
}

