// 功能：功能未能确认；可见对 _mcount、ktime_get 的调用。
// rea decompile_all
// name: FUN_00130eb8
// address: 0x130eb8
// body: available
// range: 0x130eb8-0x1313eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00130eb8(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  char cVar5;
  code *pcVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 local_8;
  
  lVar3 = param_1 + -0x2dd0;
  _mcount();
  local_8 = ktime_get();
  iVar4 = *(int *)(param_1 + -0xc);
  kbase_hwcnt_context_disable(*(undefined8 *)(param_1 + -800));
  hrtimer_cancel(param_1 + 0x38);
  iVar7 = kbase_pm_context_active_handle_suspend(lVar3,2);
  if (iVar7 != 0) {
    *(undefined4 *)(param_1 + -0xc) = 0;
    kbase_disjoint_state_down(lVar3);
    __wake_up(param_1 + 0x20,3,1,0);
    uVar11 = _raw_spin_lock_irqsave(param_1 + 0x1e0);
    kbase_hwcnt_context_enable(*(undefined8 *)(param_1 + -800));
    _raw_spin_unlock_irqrestore(param_1 + 0x1e0,uVar11);
    return;
  }
  lVar2 = param_1 + 0x1e0;
  uVar11 = _raw_spin_lock_irqsave(lVar2);
  _raw_spin_lock(param_1 + -0x658);
  kbase_pm_reset_start_locked(lVar3);
  *(undefined1 *)(param_1 + 0x1d9) = 1;
  kbase_pm_disable_interrupts_nolock(lVar3);
  _raw_spin_unlock(param_1 + -0x658);
  _raw_spin_unlock_irqrestore(lVar2,uVar11);
  kbase_synchronize_irqs(lVar3);
  kbase_flush_mmu_wqs(lVar3);
  *(undefined1 *)(param_1 + 0x1d9) = 0;
  if (((uint)*(undefined8 *)(param_1 + -0x408) >> 0x19 & 1) != 0) {
    iVar7 = 99999;
    while (lVar12 = kbase_pm_get_trans_cores(lVar3,0x120), lVar12 != 0) {
      iVar7 = iVar7 + -1;
      if (iVar7 == 0) {
        printk("L2 power transition timed out while trying to reset\n");
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0x1313ec);
        (*pcVar6)();
      }
    }
  }
  lVar12 = param_1 + -0x2ce8;
  mutex_lock(lVar12);
  if (iVar4 == 4) {
    uVar11 = _raw_spin_lock_irqsave(lVar2);
    *(undefined1 *)(param_1 + 0x1b0) = 0;
    cVar5 = *(char *)(param_1 + -0x2a9c);
  }
  else {
    dev_err(*(undefined8 *)(param_1 + -0x2db0),"Resetting GPU (allowing up to %d ms)",500);
    kbase_io_history_dump(lVar3);
    dev_err(*(undefined8 *)(param_1 + -0x2db0),"Register state:");
    uVar11 = *(undefined8 *)(param_1 + -0x2db0);
    uVar8 = kbase_reg_read(lVar3,0x20);
    uVar9 = kbase_reg_read(lVar3,0x34);
    dev_err(uVar11,"  GPU_IRQ_RAWSTAT=0x%08x GPU_STATUS=0x%08x",uVar8,uVar9);
    uVar11 = *(undefined8 *)(param_1 + -0x2db0);
    uVar8 = kbase_reg_read(lVar3,0x1000);
    uVar9 = kbase_reg_read(lVar3,0x1010);
    dev_err(uVar11,"  JOB_IRQ_RAWSTAT=0x%08x JOB_IRQ_JS_STATE=0x%08x",uVar8,uVar9);
    iVar7 = 0;
    do {
      uVar11 = *(undefined8 *)(param_1 + -0x2db0);
      uVar8 = kbase_reg_read(lVar3,iVar7 * 0x80 + 0x1824);
      uVar9 = kbase_reg_read(lVar3,iVar7 * 0x80 + 0x1800);
      iVar1 = iVar7 + 1;
      dev_err(uVar11,"  JS%d_STATUS=0x%08x      JS%d_HEAD_LO=0x%08x",iVar7,uVar8,iVar7,uVar9);
      iVar7 = iVar1;
    } while (iVar1 != 3);
    uVar11 = *(undefined8 *)(param_1 + -0x2db0);
    uVar8 = kbase_reg_read(lVar3,0x2000);
    uVar9 = kbase_reg_read(lVar3,0x3c);
    dev_err(uVar11,"  MMU_IRQ_RAWSTAT=0x%08x GPU_FAULTSTATUS=0x%08x",uVar8,uVar9);
    uVar11 = *(undefined8 *)(param_1 + -0x2db0);
    uVar8 = kbase_reg_read(lVar3,0x28);
    uVar9 = kbase_reg_read(lVar3,0x1008);
    uVar10 = kbase_reg_read(lVar3,0x2008);
    dev_err(uVar11,"  GPU_IRQ_MASK=0x%08x    JOB_IRQ_MASK=0x%08x     MMU_IRQ_MASK=0x%08x",uVar8,
            uVar9,uVar10);
    uVar11 = *(undefined8 *)(param_1 + -0x2db0);
    uVar8 = kbase_reg_read(lVar3,0x54);
    uVar9 = kbase_reg_read(lVar3,0x58);
    dev_err(uVar11,"  PWR_OVERRIDE0=0x%08x   PWR_OVERRIDE1=0x%08x",uVar8,uVar9);
    uVar11 = *(undefined8 *)(param_1 + -0x2db0);
    uVar8 = kbase_reg_read(lVar3,0xf04);
    uVar9 = kbase_reg_read(lVar3,0xf0c);
    dev_err(uVar11,"  SHADER_CONFIG=0x%08x   L2_MMU_CONFIG=0x%08x",uVar8,uVar9);
    uVar11 = *(undefined8 *)(param_1 + -0x2db0);
    uVar8 = kbase_reg_read(lVar3,0xf08);
    uVar9 = kbase_reg_read(lVar3,0xf00);
    dev_err(uVar11,"  TILER_CONFIG=0x%08x    JM_CONFIG=0x%08x",uVar8,uVar9);
    uVar11 = _raw_spin_lock_irqsave(lVar2);
    *(undefined1 *)(param_1 + 0x1b0) = 0;
    cVar5 = *(char *)(param_1 + -0x2a9c);
  }
  if (cVar5 == '\0') {
    kbase_backend_reset(lVar3,&local_8);
  }
  kbase_pm_metrics_update(lVar3,0);
  _raw_spin_unlock_irqrestore(lVar2,uVar11);
  kbase_pm_init_hw(lVar3,0);
  mutex_unlock(lVar12);
  mutex_lock(param_1 + -0x2960);
  mutex_lock(param_1 + 0x1e8);
  uVar11 = _raw_spin_lock_irqsave(lVar2);
  kbase_ctx_sched_restore_all_as(lVar3);
  _raw_spin_unlock_irqrestore(lVar2,uVar11);
  mutex_unlock(param_1 + 0x1e8);
  kbase_pm_enable_interrupts(lVar3);
  kbase_disjoint_state_down(lVar3);
  mutex_unlock(param_1 + -0x2960);
  mutex_lock(lVar12);
  kbase_pm_reset_complete(lVar3);
  kbase_pm_update_cores_state(lVar3);
  kbase_pm_wait_for_desired_state(lVar3);
  mutex_unlock(lVar12);
  *(undefined4 *)(param_1 + -0xc) = 0;
  __wake_up(param_1 + 0x20,3,1,0);
  if (iVar4 != 4) {
    dev_err(*(undefined8 *)(param_1 + -0x2db0),"Reset complete");
  }
  kbase_js_sched(lVar3,(1 << (ulong)(*(byte *)(param_1 + -0x64d) & 0x1f)) + -1);
  uVar11 = _raw_spin_lock_irqsave(lVar2);
  kbase_backend_slot_update(lVar3);
  _raw_spin_unlock_irqrestore(lVar2,uVar11);
  kbase_pm_context_idle(lVar3);
  uVar11 = _raw_spin_lock_irqsave(lVar2);
  kbase_hwcnt_context_enable(*(undefined8 *)(param_1 + -800));
  _raw_spin_unlock_irqrestore(lVar2,uVar11);
  return;
}

