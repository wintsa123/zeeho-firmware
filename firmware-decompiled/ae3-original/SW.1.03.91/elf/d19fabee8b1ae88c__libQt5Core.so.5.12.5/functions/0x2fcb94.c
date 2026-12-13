// 功能：功能未能确认；可见对 QMessageLogger::warning、QSocketNotifier::setEnabled 的调用。
// rea decompile_all
// name: QEventDispatcherUNIXPrivate::markPendingSocketNotifiers
// address: 0x2fcb94
// body: available
// range: 0x2fcb94-0x2fccdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEventDispatcherUNIXPrivate::markPendingSocketNotifiers() */

void __thiscall
QEventDispatcherUNIXPrivate::markPendingSocketNotifiers(QEventDispatcherUNIXPrivate *this)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  int *piVar6;
  ushort *puVar7;
  long lVar8;
  QSocketNotifier *this_00;
  char local_20 [24];
  char *pcStack_8;
  
  lVar5 = *(long *)(this + 0x88);
  lVar2 = *(long *)(lVar5 + 0x10);
  iVar1 = *(int *)(lVar5 + 4);
  for (piVar6 = (int *)(lVar5 + lVar2); (int *)(lVar5 + lVar2 + (long)iVar1 * 8) != piVar6;
      piVar6 = piVar6 + 2) {
    if ((-1 < *piVar6) && (*(short *)((long)piVar6 + 6) != 0)) {
      FUN_002fd2b4(this + 0x90);
      plVar3 = (long *)FUN_002fd388(this + 0x90,piVar6,0);
      lVar8 = *plVar3;
      puVar7 = &DAT_0043c0b0;
      do {
        this_00 = *(QSocketNotifier **)(lVar8 + 0x10 + (long)*(int *)(puVar7 + -2) * 8);
        if (this_00 != (QSocketNotifier *)0x0) {
          if ((*(ushort *)((long)piVar6 + 6) >> 5 & 1) != 0) {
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
            pcStack_8 = "default";
            uVar4 = FUN_002fc2e0();
            QMessageLogger::warning
                      (local_20,"QSocketNotifier: Invalid socket %d with type %s, disabling...",
                       (ulong)*(uint *)(lVar8 + 0xc),uVar4);
            QSocketNotifier::setEnabled(this_00,false);
          }
          if ((*(ushort *)((long)piVar6 + 6) & *puVar7) != 0) {
            setSocketNotifierPending(this,this_00);
          }
        }
        puVar7 = puVar7 + 4;
      } while (puVar7 != (ushort *)0x43c0c8);
    }
  }
  FUN_002fd6c0(this + 0x88,0);
  return;
}

