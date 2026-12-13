// 功能：功能未能确认；可见对 eventfd_read、read 的调用。
// rea decompile_all
// name: FUN_002fc598
// address: 0x2fc598
// body: available
// range: 0x2fc598-0x2fc647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort FUN_002fc598(int *param_1,long param_2)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  ssize_t sVar5;
  undefined1 auStack_30 [16];
  eventfd_t local_20 [3];
  char *local_8;
  
  uVar1 = *(ushort *)(param_2 + 6);
  if ((uVar1 & 1) != 0) {
    if (param_1[1] == -1) {
      eventfd_read(*param_1,local_20);
    }
    else {
      do {
        sVar5 = read(*param_1,auStack_30,0x10);
      } while (0 < sVar5);
    }
    param_1 = param_1 + 2;
    do {
      iVar2 = *param_1;
      if (iVar2 != 1) break;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar4) {
        *param_1 = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 != 1) {
      local_20[0] = 2;
      local_20[1] = 0;
      local_20[2] = 0;
      local_8 = "default";
      QMessageLogger::warning
                ((char *)local_20,
                 "QThreadPipe: internal error, wakeUps.testAndSetRelease(1, 0) failed!");
    }
  }
  return uVar1 & 1;
}

