// 功能：功能未能确认；可见对 QThread::QThread、QMutex::QMutex 的调用。
// rea decompile_all
// name: FUN_00325620
// address: 0x325620
// body: available
// range: 0x325620-0x3256eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00325620(QThread *param_1,undefined8 param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  
  QThread::QThread(param_1,(QObject *)0x0);
  *(undefined ***)param_1 = &PTR_metaObject_003f9c20;
  *(undefined8 *)(param_1 + 0x10) = param_2;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  param_1[0x18] = (QThread)((byte)param_1[0x18] & 0xf0);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  FUN_00325570(param_1 + 0x58,param_1);
  QMutex::QMutex((QMutex *)(param_1 + 0x70),0);
  QWaitCondition::QWaitCondition((QWaitCondition *)(param_1 + 0x78));
  QObject::setObjectName((QString *)param_1);
  if (DAT_0039c718 != 0) {
    if (DAT_0039c718 == -1) {
      return;
    }
    do {
      iVar3 = DAT_0039c718 + -1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x39c718,0x10);
      if (bVar2) {
        cVar1 = ExclusiveMonitorsStatus();
        DAT_0039c718 = iVar3;
      }
    } while (cVar1 != '\0');
    if (iVar3 != 0) {
      return;
    }
  }
  QArrayData::deallocate((QArrayData *)&DAT_0039c718,2,8);
  return;
}

