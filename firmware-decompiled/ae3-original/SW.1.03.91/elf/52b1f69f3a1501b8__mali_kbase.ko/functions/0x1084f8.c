// 功能：功能未能确认；可见对 _mcount、flush_work 的调用。
// rea decompile_all
// name: bus_fault_worker
// address: 0x1084f8
// body: available
// range: 0x1084f8-0x10866b inclusive
// range: 0x108670-0x108673 inclusive
// range: 0x1086a8-0x1086cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void bus_fault_worker(long param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  
  lVar10 = param_1 + -0x30;
  _mcount();
  flush_work(param_1 + -0x20);
  lVar8 = lVar10 - ((long)*(int *)(param_1 + -0x30) * 0x108 + 0x1670);
  lVar11 = *(long *)(lVar8 + (long)*(int *)(param_1 + -0x30) * 8 + 0x26f8);
  if (lVar11 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x108674);
    (*pcVar4)();
  }
  if (*(char *)(param_1 + 0x4c) != '\0') {
    FUN_001079b0(lVar11,lVar10,"Permission failure",param_1 + 0x38,param_1 + 0x48);
    kbase_mmu_hw_clear_fault(lVar8,lVar10,4);
    goto LAB_00108580;
  }
  uVar6 = 0;
  if (((uint)*(undefined8 *)(lVar8 + 0x29c0) >> 0xb & 1) == 0) {
    iVar5 = kbase_pm_context_active_handle_suspend(lVar8,2);
    uVar9 = uVar6;
    if (iVar5 == 0) goto LAB_001085e8;
LAB_00108570:
    uVar6 = uVar6 & (uint)(*(ulong *)(lVar8 + 0x29c0) >> 0xb) & 1;
  }
  else {
    dev_err(*(undefined8 *)(lVar8 + 0x20),
            "GPU bus error occurred. For this GPU version we now soft-reset as part of bus error recovery\n"
           );
    uVar6 = kbase_prepare_to_reset_gpu(lVar8);
    uVar9 = uVar6 & 0xff;
    uVar6 = uVar6 & 0xff;
    iVar5 = kbase_pm_context_active_handle_suspend(lVar8,2);
    if (iVar5 != 0) goto LAB_00108570;
LAB_001085e8:
    mutex_lock(lVar8 + 0x2fb8);
    uVar7 = _raw_spin_lock_irqsave(lVar8 + 0x2fb0);
    kbase_mmu_disable(lVar11);
    _raw_spin_unlock_irqrestore(lVar8 + 0x2fb0,uVar7);
    mutex_unlock(lVar8 + 0x2fb8);
    kbase_mmu_hw_clear_fault(lVar8,lVar10,4);
    kbase_mmu_hw_enable_fault(lVar8,lVar10,4);
    kbase_pm_context_idle(lVar8);
    uVar6 = uVar9 & (uint)(*(ulong *)(lVar8 + 0x29c0) >> 0xb) & 1;
  }
  if (uVar6 != 0) {
    kbase_reset_gpu(lVar8);
  }
LAB_00108580:
  kbasep_js_runpool_release_ctx(lVar8,lVar11);
  piVar1 = (int *)(lVar8 + 0x2e50);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  return;
}

