// 功能：功能未能确认；可见对 __lll_lock_wait_private、CallSupervisor 的调用。
// rea decompile_all
// name: __find_in_stack_list
// address: 0x106bb8
// body: available
// range: 0x106bb8-0x106ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __find_in_stack_list(undefined **param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined8 *puVar5;
  undefined **ppuVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  do {
    iVar3 = stack_cache_lock;
    if (stack_cache_lock != 0) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x12b2b0,0x10);
    if (bVar2) {
      stack_cache_lock = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar3 != 0) {
    __lll_lock_wait_private();
  }
  if ((undefined **)stack_used != &stack_used) {
    ppuVar6 = (undefined **)(stack_used + -0xc0);
    ppuVar4 = (undefined **)stack_used;
    do {
      if (param_1 == ppuVar6) {
        if (param_1 != (undefined **)0x0) goto LAB_00106c74;
        break;
      }
      ppuVar4 = (undefined **)*ppuVar4;
      ppuVar6 = ppuVar4 + -0x18;
    } while (ppuVar4 != &stack_used);
  }
  puVar5 = __stack_user;
  if ((undefined8 **)__stack_user != &__stack_user) {
    do {
      if (param_1 == (undefined **)(puVar5 + -0x18)) goto LAB_00106c74;
      puVar5 = (undefined8 *)*puVar5;
    } while ((undefined8 **)puVar5 != &__stack_user);
  }
  param_1 = (undefined **)0x0;
LAB_00106c74:
  do {
    iVar3 = stack_cache_lock;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x12b2b0,0x10);
    if (bVar2) {
      stack_cache_lock = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar3 < 2) {
    auVar7._8_4_ = iVar3;
    auVar7._0_8_ = param_1;
    auVar7._12_4_ = 0;
    return auVar7;
  }
  CallSupervisor(0);
  auVar8._8_8_ = 0x81;
  auVar8._0_8_ = param_1;
  return auVar8;
}

