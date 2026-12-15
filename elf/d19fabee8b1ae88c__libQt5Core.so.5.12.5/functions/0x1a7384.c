// 功能：功能未能确认；可见对 QDeadlineTimer::QDeadlineTimer、syscall 的调用。
// rea decompile_all
// name: FUN_001a7384
// address: 0x1a7384
// body: available
// range: 0x1a7384-0x1a74bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a7384(ulong *param_1,ulong param_2,long param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  bool bVar3;
  ulong *puVar4;
  int *piVar5;
  ulong uVar6;
  long lVar7;
  QDeadlineTimer aQStack_20 [16];
  long local_10;
  long lStack_8;
  
  QDeadlineTimer::QDeadlineTimer(aQStack_20,(long)param_4,1);
  lVar7 = (long)param_4 * 1000000;
  do {
    if ((int)param_3 < 2) {
      puVar4 = param_1;
    }
    else {
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar3) {
          *param_1 = *param_1 | 0x8000000000000000;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      param_2 = param_2 >> 0x20 | 0x80000000;
      puVar4 = (ulong *)((long)param_1 + 4);
    }
    if (lVar7 < 1) {
      FUN_001a726c(puVar4,param_2 & 0xffffffff);
    }
    else {
      local_10 = lVar7 / 1000000000;
      lStack_8 = lVar7 % 1000000000;
      lVar7 = syscall(0x62,puVar4,0x80,param_2 & 0xffffffff,&local_10,0,0);
      if (((int)lVar7 != 0) && (piVar5 = __errno_location(), *piVar5 == 0x6e)) {
        return 0;
      }
    }
    param_2 = *param_1;
    lVar7 = QDeadlineTimer::remainingTimeNSecs(aQStack_20);
    while ((int)param_3 <= (int)param_2) {
      do {
        uVar6 = *param_1;
        bVar3 = uVar6 != param_2;
        if (bVar3) break;
        cVar2 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar1) {
          *param_1 = param_2 - param_3;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      param_2 = uVar6;
      if (!bVar3) {
        return 1;
      }
    }
    if (lVar7 == 0) {
      return 0;
    }
  } while( true );
}

