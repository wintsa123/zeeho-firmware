// 功能：功能未能确认；可见对 QMutex::lock、QThread::currentThread 的调用。
// rea decompile_all
// name: QThreadStorageData::finish
// address: 0x1a97b4
// body: available
// range: 0x1a97b4-0x1a992f inclusive
// range: 0x1a9944-0x1a9947 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QThreadStorageData::finish(void**) */

void QThreadStorageData::finish(void **param_1)

{
  uint uVar1;
  long lVar2;
  void *pvVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  code *pcVar7;
  long lVar8;
  undefined *local_28;
  char local_20 [24];
  char *local_8;
  
  if ((param_1 == (void **)0x0) || (*(int *)((long)*param_1 + 4) == 0)) {
    return;
  }
  lVar2 = FUN_001a9318();
  if (lVar2 != 0) {
    while (*(int *)((long)*param_1 + 4) != 0) {
      FUN_001a9d34(param_1);
      pvVar3 = *param_1;
      lVar2 = *(long *)((long)pvVar3 + 0x10) + (long)*(int *)((long)pvVar3 + 4) * 8;
      lVar8 = *(long *)((long)pvVar3 + lVar2 + -8);
      *(undefined8 *)((long)pvVar3 + lVar2 + -8) = 0;
      uVar1 = *(int *)((long)*param_1 + 4) - 1;
      FUN_001a9af4(param_1,uVar1);
      if (lVar8 != 0) {
        local_28 = &DAT_00503f80;
        QMutex::lock((QMutex *)&DAT_00503f80);
        local_28 = (undefined *)((ulong)local_28 | 1);
        plVar4 = (long *)FUN_001a9318();
        lVar2 = *plVar4;
        if (uVar1 < *(uint *)(lVar2 + 4)) {
          pcVar7 = *(code **)(lVar2 + *(long *)(lVar2 + 0x10) + (long)(int)uVar1 * 8);
        }
        else {
          pcVar7 = (code *)0x0;
        }
        FUN_0019663c(&local_28);
        if (pcVar7 == (code *)0x0) {
                    /* try { // try from 001a988c to 001a98fb has its CatchHandler @ 001a9930 */
          lVar2 = QThread::currentThread();
          if (lVar2 != 0) {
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
            local_8 = "default";
            uVar5 = QThread::currentThread();
            QMessageLogger::warning
                      (local_20,"QThreadStorage: Thread %p exited after QThreadStorage %d destroyed"
                       ,uVar5,(ulong)uVar1);
          }
        }
        else {
          (*pcVar7)(lVar8);
          if ((int)uVar1 < *(int *)((long)*param_1 + 4)) {
            puVar6 = (undefined8 *)FUN_001a9da4(param_1,uVar1);
            *puVar6 = 0;
          }
        }
        FUN_0019663c(&local_28);
      }
    }
    FUN_001a9af4(param_1,0);
  }
  return;
}

