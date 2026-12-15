// 功能：QCoreApplicationPrivate：发送 ThroughObjectEventFilters。
// rea decompile_all
// name: QCoreApplicationPrivate::sendThroughObjectEventFilters
// address: 0x2c918c
// body: available
// range: 0x2c918c-0x2c92a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCoreApplicationPrivate::sendThroughObjectEventFilters(QObject*, QEvent*) */

char QCoreApplicationPrivate::sendThroughObjectEventFilters(QObject *param_1,QEvent *param_2)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  char local_20 [24];
  char *pcStack_8;
  
  if ((param_1 == QCoreApplication::self) || (*(long *)(*(long *)(param_1 + 8) + 0x30) == 0)) {
    return '\0';
  }
  iVar5 = 0;
  do {
    lVar4 = *(long *)(*(long *)(param_1 + 8) + 0x30) + 0x20;
    iVar2 = FUN_001943e0(lVar4);
    if (iVar2 <= iVar5) {
      return '\0';
    }
    puVar3 = (undefined8 *)FUN_0019a460(lVar4,iVar5);
    plVar6 = (long *)*puVar3;
    lVar4 = *plVar6;
    if ((lVar4 != 0) && (iVar2 = FUN_001945a4(lVar4 + 4), iVar2 != 0)) {
      plVar6 = (long *)plVar6[1];
      if (plVar6 != (long *)0x0) {
        if (*(long *)(plVar6[1] + 0x38) == *(long *)(*(long *)(param_1 + 8) + 0x38)) {
          cVar1 = (**(code **)(*plVar6 + 0x30))(plVar6,param_1,param_2);
          if (cVar1 != '\0') {
            return cVar1;
          }
        }
        else {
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
          QMessageLogger::warning
                    (local_20,
                     "QCoreApplication: Object event filter cannot be in a different thread.");
        }
      }
    }
    iVar5 = iVar5 + 1;
  } while( true );
}

