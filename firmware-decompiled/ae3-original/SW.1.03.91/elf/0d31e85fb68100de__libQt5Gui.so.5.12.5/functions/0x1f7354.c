// 功能：功能未能确认；可见对 QThread::currentThread、QObject::thread 的调用。
// rea decompile_all
// name: QWindowSystemInterface::flushWindowSystemEvents
// address: 0x1f7354
// body: available
// range: 0x1f7354-0x1f74a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QWindowSystemInterface::flushWindowSystemEvents(QFlags<QEventLoop::ProcessEventsFlag>) */

bool QWindowSystemInterface::flushWindowSystemEvents(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  WindowSystemEvent *pWVar5;
  long local_28 [4];
  char *local_8;
  
  iVar1 = FUN_001fa308(&QWindowSystemInterfacePrivate::windowSystemEventQueue);
  if (iVar1 != 0) {
    if (QCoreApplication::self != 0) {
      lVar3 = QThread::currentThread();
      lVar4 = QObject::thread();
      if (lVar3 == lVar4) {
        sendWindowSystemEvents(param_1);
      }
      else {
        FUN_001fa2b0(local_28 + 1,&QWindowSystemInterfacePrivate::flushEventMutex);
        pWVar5 = operator_new(0x18);
        *(undefined4 *)(pWVar5 + 0x14) = param_1;
        *(undefined4 *)(pWVar5 + 8) = 0x20;
        *(undefined4 *)(pWVar5 + 0xc) = 0;
        pWVar5[0x10] = (WindowSystemEvent)0x1;
        *(undefined ***)pWVar5 = &PTR_LAB_00485bf8;
        QWindowSystemInterfacePrivate::
        handleWindowSystemEvent<QWindowSystemInterface::AsynchronousDelivery>(pWVar5);
        QWaitCondition::wait
                  ((QMutex *)&QWindowSystemInterfacePrivate::eventsFlushed,
                   (ulong)&QWindowSystemInterfacePrivate::flushEventMutex);
        FUN_001fa2ec(local_28 + 1);
      }
      return 0 < QWindowSystemInterfacePrivate::eventAccepted;
    }
    local_28[1] = 2;
    local_28[2] = 0;
    local_8 = "default";
    local_28[3] = 0;
    QMessageLogger::warning();
    *(undefined1 *)(local_28[0] + 0x20) = 0;
    uVar2 = FUN_001f37f0((QDebug *)local_28,
                         "QWindowSystemInterface::flushWindowSystemEvents() invoked after QGuiApplication destruction, discarding "
                        );
    uVar2 = FUN_001f33cc(uVar2,iVar1);
    FUN_001f37f0(uVar2," events.");
    QDebug::~QDebug((QDebug *)local_28);
    FUN_001fae50(&QWindowSystemInterfacePrivate::windowSystemEventQueue);
  }
  return false;
}

