// 功能：功能未能确认；可见对 __lll_lock_wait_private、CallSupervisor 的调用。
// rea decompile_all
// name: pthread_getattr_default_np
// address: 0x113088
// body: available
// range: 0x113088-0x11313b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] pthread_getattr_default_np(undefined8 *param_1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  undefined8 uVar4;
  
  do {
    uVar3 = __default_pthread_attr_lock;
    if (__default_pthread_attr_lock != 0) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x12b298,0x10);
    if (bVar2) {
      __default_pthread_attr_lock = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (uVar3 != 0) {
    __lll_lock_wait_private();
  }
  uVar4 = DAT_0012b358;
  *param_1 = __default_pthread_attr;
  param_1[1] = uVar4;
  uVar4 = DAT_0012b368;
  param_1[2] = DAT_0012b360;
  param_1[3] = uVar4;
  uVar4 = DAT_0012b378;
  param_1[4] = DAT_0012b370;
  param_1[5] = uVar4;
  param_1[6] = DAT_0012b380;
  do {
    uVar3 = __default_pthread_attr_lock;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x12b298,0x10);
    if (bVar2) {
      __default_pthread_attr_lock = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if ((int)uVar3 < 2) {
    return ZEXT416(uVar3) << 0x40;
  }
  CallSupervisor(0);
  return ZEXT816(0x81) << 0x40;
}

