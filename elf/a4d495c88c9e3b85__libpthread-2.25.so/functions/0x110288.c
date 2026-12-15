// 功能：功能未能确认；可见对 __gettimeofday、CallSupervisor 的调用。
// rea decompile_all
// name: __lll_timedlock_wait
// address: 0x110288
// body: available
// range: 0x110288-0x11037b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __lll_timedlock_wait(undefined8 param_1,int *param_2,long *param_3,uint param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  long local_20;
  long lStack_18;
  long local_10;
  long local_8;
  
  if (999999999 < (ulong)param_3[1]) {
    auVar6._8_8_ = param_3;
    auVar6._0_8_ = 0x16;
    return auVar6;
  }
  plVar4 = (long *)0x3b9ac9ff;
  while( true ) {
    do {
      iVar1 = *param_2;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar3) {
        *param_2 = 2;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 == 0) break;
    __gettimeofday(param_1,&local_20,0,iVar1,plVar4);
    local_10 = *param_3 - local_20;
    local_8 = param_3[1] + lStack_18 * -1000;
    if (local_8 < 0) {
      local_8 = local_8 + 1000000000;
      local_10 = local_10 + -1;
    }
    if (local_10 < 0) {
      auVar5._8_8_ = (long)(int)(param_4 ^ 0x80);
      auVar5._0_8_ = 0x6e;
      return auVar5;
    }
    param_1 = 0x62;
    CallSupervisor(0);
    plVar4 = &local_10;
  }
  return ZEXT816(0);
}

