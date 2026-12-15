// 功能：功能未能确认；可见对 _dl_make_stack_executable、__lll_lock_wait_private 的调用。
// rea decompile_all
// name: __make_stacks_executable
// address: 0x106190
// body: available
// range: 0x106190-0x10629b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int __make_stacks_executable(void)

{
  char cVar1;
  bool bVar2;
  undefined **ppuVar3;
  int iVar4;
  undefined **ppuVar5;
  int iVar6;
  
  iVar4 = _dl_make_stack_executable();
  if (iVar4 != 0) {
    return iVar4;
  }
  do {
    iVar4 = stack_cache_lock;
    if (stack_cache_lock != 0) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x12b2b0,0x10);
    if (bVar2) {
      stack_cache_lock = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  ppuVar5 = (undefined **)stack_cache;
  ppuVar3 = (undefined **)stack_used;
  if (iVar4 != 0) {
    __lll_lock_wait_private();
    ppuVar5 = (undefined **)stack_cache;
    ppuVar3 = (undefined **)stack_used;
  }
  for (; stack_cache = (undefined *)ppuVar5, ppuVar3 != &stack_used;
      ppuVar3 = (undefined **)*ppuVar3) {
    iVar4 = change_stack_perm(ppuVar3 + -0x18);
    if (iVar4 != 0) goto LAB_0010621c;
    ppuVar5 = (undefined **)stack_cache;
  }
  iVar6 = 0;
  if (ppuVar5 != &stack_cache) {
    do {
      iVar4 = change_stack_perm(ppuVar5 + -0x18);
      if (iVar4 != 0) goto LAB_0010621c;
      ppuVar5 = (undefined **)*ppuVar5;
    } while (ppuVar5 != &stack_cache);
  }
LAB_0010622c:
  do {
    iVar4 = stack_cache_lock;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x12b2b0,0x10);
    if (bVar2) {
      stack_cache_lock = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (1 < iVar4) {
    CallSupervisor(0);
  }
  return iVar6;
LAB_0010621c:
  iVar6 = iVar4;
  goto LAB_0010622c;
}

