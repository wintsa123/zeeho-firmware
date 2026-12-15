// 功能：QWindowSystemInterface：发送 WindowSystemEvents。
// rea decompile_all
// name: QWindowSystemInterface::sendWindowSystemEvents
// address: 0x1f7238
// body: available
// range: 0x1f7238-0x1f7307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QWindowSystemInterface::sendWindowSystemEvents(QFlags<QEventLoop::ProcessEventsFlag>) */

bool QWindowSystemInterface::sendWindowSystemEvents(uint param_1)

{
  char cVar1;
  int iVar2;
  WindowSystemEvent *pWVar3;
  int iVar4;
  
  iVar4 = 0;
  while (iVar2 = QWindowSystemInterfacePrivate::windowSystemEventsQueued(), iVar2 != 0) {
    if ((QWindowSystemInterfacePrivate::platformFiltersEvents == '\0') && ((param_1 & 1) != 0)) {
      pWVar3 = (WindowSystemEvent *)
               QWindowSystemInterfacePrivate::getNonUserInputWindowSystemEvent();
    }
    else {
      pWVar3 = (WindowSystemEvent *)QWindowSystemInterfacePrivate::getWindowSystemEvent();
    }
    if (pWVar3 == (WindowSystemEvent *)0x0) break;
    if (QWindowSystemInterfacePrivate::eventHandler == (long *)0x0) {
      iVar4 = iVar4 + 1;
      QGuiApplicationPrivate::processWindowSystemEvent(pWVar3);
    }
    else {
      cVar1 = (**(code **)(*QWindowSystemInterfacePrivate::eventHandler + 0x10))
                        (QWindowSystemInterfacePrivate::eventHandler,pWVar3);
      if (cVar1 != '\0') {
        iVar4 = iVar4 + 1;
      }
    }
    if (*(int *)(pWVar3 + 8) != 0x20) {
      QWindowSystemInterfacePrivate::eventAccepted = (uint)(byte)pWVar3[0x10];
    }
    (**(code **)(*(long *)pWVar3 + 8))(pWVar3);
  }
  return 0 < iVar4;
}

