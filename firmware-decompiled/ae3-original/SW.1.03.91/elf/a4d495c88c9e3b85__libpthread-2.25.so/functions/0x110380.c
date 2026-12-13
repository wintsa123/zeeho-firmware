// 功能：功能未能确认；可见对 __gettimeofday、CallSupervisor 的调用。
// rea decompile_all
// name: __lll_timedwait_tid
// address: 0x110380
// body: available
// range: 0x110380-0x11048f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __lll_timedwait_tid(undefined8 param_1,int *param_2,long *param_3)

{
  undefined1 auVar1 [16];
  long *plVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  undefined1 auVar6 [16];
  long local_20;
  long lStack_18;
  long local_10;
  long local_8;
  
  lVar3 = 999999999;
  if ((long *)0x3b9ac9ff < (long *)param_3[1]) {
    auVar6._8_8_ = param_3;
    auVar6._0_8_ = 0x16;
    return auVar6;
  }
  iVar5 = *param_2;
  plVar2 = param_3;
  if (iVar5 != 0) {
    plVar4 = (long *)param_3[1];
    do {
      __gettimeofday(param_1,&local_20,0,lVar3,plVar4);
      local_10 = *param_3 - local_20;
      local_8 = param_3[1] + lStack_18 * -1000;
      if (local_8 < 0) {
        local_8 = local_8 + 1000000000;
        local_10 = local_10 + -1;
      }
      plVar2 = (long *)0x0;
      lVar3 = (long)iVar5;
      param_1 = 0x62;
      if ((local_10 < 0) || (CallSupervisor(0), param_2 == (int *)0xffffffffffffff92)) {
        return ZEXT816(0x6e);
      }
      iVar5 = *param_2;
      plVar4 = &local_10;
    } while (iVar5 != 0);
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = plVar2;
  return auVar1 << 0x40;
}

