// 功能：功能未能确认；可见对 QMessageLogger::warning、QMutex::lock 的调用。
// rea decompile_all
// name: QCoreApplication::postEvent
// address: 0x2c9fbc
// body: available
// range: 0x2c9fbc-0x2ca167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCoreApplication::postEvent(QObject*, QEvent*, int) */

void QCoreApplication::postEvent(QObject *param_1,QEvent *param_2,int param_3)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  QMutex *local_30;
  QEvent *local_28;
  QObject *local_20;
  QEvent *local_18;
  undefined8 local_10;
  char *local_8;
  
  if (param_1 == (QObject *)0x0) {
    local_20 = (QObject *)0x2;
    local_18 = (QEvent *)0x0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,"QCoreApplication::postEvent: Unexpected null receiver");
  }
  else {
    lVar5 = *(long *)(param_1 + 8);
    lVar4 = *(long *)(lVar5 + 0x38);
    while (lVar4 != 0) {
      QMutex::lock((QMutex *)(lVar4 + 0x30));
      lVar3 = *(long *)(lVar5 + 0x38);
      local_30 = (QMutex *)(lVar4 + 0x30);
      if (lVar3 == lVar4) {
                    /* try { // try from 002ca09c to 002ca0d7 has its CatchHandler @ 002ca184 */
        if (((*(int *)(*(long *)(param_1 + 8) + 0x24) == 0) || (self == (long *)0x0)) ||
           (cVar2 = (**(code **)(*self + 0x68))(self,param_2,param_1,lVar4 + 0x18), cVar2 == '\0'))
        {
          if (*(short *)(param_2 + 0x10) == 0x34) {
            *(byte *)(*(long *)(param_1 + 8) + 0x20) =
                 *(byte *)(*(long *)(param_1 + 8) + 0x20) | 0x80;
            lVar4 = FUN_001a4d84(1);
            if (lVar3 == lVar4) {
              iVar1 = *(int *)(lVar3 + 8);
              if (iVar1 == 0 && *(int *)(lVar3 + 4) != 0) {
                iVar1 = 1;
              }
              *(int *)(param_2 + 0x14) = iVar1 + *(int *)(lVar3 + 4);
            }
          }
          local_10 = CONCAT44(local_10._4_4_,param_3);
          local_28 = param_2;
          local_20 = param_1;
          local_18 = param_2;
                    /* try { // try from 002ca110 to 002ca163 has its CatchHandler @ 002ca168 */
          FUN_002ccf40(lVar3 + 0x18,&local_20);
          lVar4 = *(long *)(param_1 + 8);
          param_2[0x12] = (QEvent)((byte)param_2[0x12] | 1);
          local_28 = (QEvent *)0x0;
          *(int *)(lVar4 + 0x24) = *(int *)(lVar4 + 0x24) + 1;
          *(undefined1 *)(lVar3 + 0x71) = 0;
          FUN_002cca3c(&local_30);
          if (*(long **)(lVar3 + 0x48) != (long *)0x0) {
            (**(code **)(**(long **)(lVar3 + 0x48) + 0xa8))();
          }
          FUN_002cca74(&local_28);
        }
        FUN_002cca3c(&local_30);
        return;
      }
      QMutex::unlock(local_30);
      lVar4 = *(long *)(lVar5 + 0x38);
    }
  }
  if (param_2 != (QEvent *)0x0) {
    (**(code **)(*(long *)param_2 + 8))(param_2);
  }
  return;
}

