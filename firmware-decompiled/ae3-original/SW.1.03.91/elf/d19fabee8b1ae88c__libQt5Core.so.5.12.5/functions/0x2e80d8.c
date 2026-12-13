// 功能：功能未能确认；可见对 QObjectPrivate::moveToThread_helper、QObjectPrivate::setThreadData_helper 的调用。
// rea decompile_all
// name: QObject::moveToThread
// address: 0x2e80d8
// body: available
// range: 0x2e80d8-0x2e827b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QObject::moveToThread(QThread*) */

void __thiscall QObject::moveToThread(QObject *this,QThread *param_1)

{
  QThreadData *pQVar1;
  char *pcVar2;
  QThreadData *pQVar3;
  undefined8 uVar4;
  QThreadData *pQVar5;
  QObjectPrivate *this_00;
  QThreadData *pQVar6;
  char local_20 [24];
  char *local_8;
  
  this_00 = *(QObjectPrivate **)(this + 8);
  if (param_1 != *(QThread **)(*(long *)(this_00 + 0x38) + 0x38)) {
    if (*(long *)(this_00 + 0x10) == 0) {
      if (((byte)this_00[0x20] & 1) == 0) {
        pQVar1 = (QThreadData *)FUN_001a4d84(1);
        if (param_1 == (QThread *)0x0) {
          pQVar5 = (QThreadData *)0x0;
        }
        else {
          pQVar5 = *(QThreadData **)(*(long *)(param_1 + 8) + 0x98);
        }
        pQVar3 = *(QThreadData **)(this_00 + 0x38);
        if (((*(long *)(pQVar3 + 0x38) == 0) && (pQVar6 = pQVar3, pQVar5 == pQVar1)) ||
           (pQVar6 = pQVar1, pQVar3 == pQVar1)) {
          QObjectPrivate::moveToThread_helper(this_00);
          if (pQVar5 == (QThreadData *)0x0) {
            pQVar5 = operator_new(0x78);
                    /* try { // try from 002e8234 to 002e8237 has its CatchHandler @ 002e827c */
            FUN_001a3ea4(pQVar5,0);
          }
          FUN_002e910c(local_20,pQVar6 + 0x30,pQVar5 + 0x30);
                    /* try { // try from 002e824c to 002e826f has its CatchHandler @ 002e8290 */
          FUN_001a38f4(pQVar6);
          QObjectPrivate::setThreadData_helper(*(QObjectPrivate **)(this + 8),pQVar6,pQVar5);
          FUN_002e915c(local_20);
          FUN_001a4130(pQVar6);
          FUN_002e915c(local_20);
          return;
        }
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
        local_8 = "default";
        local_20[0x10] = '\0';
        local_20[0x11] = '\0';
        local_20[0x12] = '\0';
        local_20[0x13] = '\0';
        local_20[0x14] = '\0';
        local_20[0x15] = '\0';
        local_20[0x16] = '\0';
        local_20[0x17] = '\0';
        if (pQVar5 == (QThreadData *)0x0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined8 *)(pQVar5 + 0x38);
        }
        QMessageLogger::warning
                  (local_20,
                   "QObject::moveToThread: Current thread (%p) is not the object\'s thread (%p).\nCannot move to target thread (%p)\n"
                   ,*(undefined8 *)(pQVar1 + 0x38),*(undefined8 *)(*(long *)(this_00 + 0x38) + 0x38)
                   ,uVar4);
        return;
      }
      pcVar2 = "QObject::moveToThread: Widgets cannot be moved to a new thread";
    }
    else {
      pcVar2 = "QObject::moveToThread: Cannot move objects with a parent";
    }
    local_8 = "default";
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
    QMessageLogger::warning(local_20,pcVar2);
  }
  return;
}

