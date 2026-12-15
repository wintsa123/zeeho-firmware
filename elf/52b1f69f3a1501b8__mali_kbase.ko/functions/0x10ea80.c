// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: kbasep_js_schedule_privileged_ctx
// address: 0x10ea80
// body: available
// range: 0x10ea80-0x10eb23 inclusive
// range: 0x10eb28-0x10ebf3 inclusive
// range: 0x10ebf8-0x10ebfb inclusive
// range: 0x10ec00-0x10ec03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbasep_js_schedule_privileged_ctx(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  uint *puVar3;
  bool bVar4;
  code *pcVar5;
  char cVar6;
  undefined8 uVar7;
  undefined1 auStack_28 [40];
  
  _mcount();
  if (*(char *)(param_1 + 0x114) != '\0') {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0x10ebfc);
    (*pcVar5)();
  }
  lVar1 = param_1 + 0x498;
  lVar2 = param_2 + 0x390;
  mutex_lock(lVar1);
  mutex_lock(lVar2);
  puVar3 = (uint *)(param_2 + 0xd8);
  Hint_Prefetch(puVar3,2,0,1);
  do {
    cVar6 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(puVar3,0x10);
    if (bVar4) {
      *puVar3 = *puVar3 | 0x80;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  if ((*(uint *)(param_2 + 0xd8) >> 8 & 1) == 0) {
    uVar7 = _raw_spin_lock_irqsave(param_1 + 0x2fb0);
    cVar6 = FUN_0010b968(param_1,param_2,0);
    _raw_spin_unlock_irqrestore(param_1 + 0x2fb0,uVar7);
    if (cVar6 != '\0') {
      FUN_0010bbb8(param_1);
    }
    mutex_unlock(lVar2);
    mutex_unlock(lVar1);
    kbase_js_sched(param_1,(1 << (ulong)(*(byte *)(param_1 + 0x2783) & 0x1f)) + -1);
    if ((*(uint *)(param_2 + 0xd8) >> 8 & 1) == 0) {
      init_wait_entry(auStack_28,0);
      while( true ) {
        prepare_to_wait_event(param_2 + 0x3c8,auStack_28,2);
        if ((*(uint *)(param_2 + 0xd8) >> 8 & 1) != 0) break;
        schedule();
      }
      finish_wait(param_2 + 0x3c8,auStack_28);
      return;
    }
  }
  else {
    cVar6 = kbasep_js_runpool_retain_ctx(param_1,param_2);
    if (cVar6 == '\0') {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0x10ec04);
      (*pcVar5)();
    }
    mutex_unlock(lVar2);
    mutex_unlock(lVar1);
  }
  return;
}

