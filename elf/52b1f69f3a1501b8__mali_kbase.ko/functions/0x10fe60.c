// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: kbase_destroy_context
// address: 0x10fe60
// body: available
// range: 0x10fe60-0x10ffeb inclusive
// range: 0x10fff0-0x10fff3 inclusive
// range: 0x10fff8-0x1100ab inclusive
// range: 0x1100b0-0x1100c3 inclusive
// range: 0x1100c8-0x1100e3 inclusive
// range: 0x1100e8-0x1100eb inclusive
// range: 0x110108-0x11010b inclusive
// range: 0x110110-0x110113 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kbase_destroy_context(long param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  code *pcVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  
  _mcount();
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0x1100ec);
    (*pcVar8)();
  }
  lVar12 = *(long *)(param_1 + 8);
  if (lVar12 == 0) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0x11010c);
    (*pcVar8)();
  }
  mutex_lock(lVar12 + 0x2b10);
  if (*(int *)(lVar12 + 0x2ac8) < 0) {
    __kbase_tlstream_tl_del_ctx(*(long *)(lVar12 + 0x2ad0) + 0x200a0,param_1);
  }
  lVar3 = *(long *)(param_1 + 0x10);
  plVar4 = *(long **)(param_1 + 0x18);
  *(long **)(lVar3 + 8) = plVar4;
  *plVar4 = lVar3;
  *(undefined1 **)(param_1 + 0x10) = &DAT_dead000000000100;
  *(undefined1 **)(param_1 + 0x18) = &DAT_dead000000000200;
  lVar3 = param_1 + 0x1ec68;
  mutex_unlock(lVar12 + 0x2b10);
  kbase_pm_context_active(lVar12);
  kbase_mem_pool_group_mark_dying(lVar3);
  kbase_jd_zap_context(param_1);
  kbase_jd_exit(param_1);
  debugfs_remove_recursive(*(undefined8 *)(param_1 + 0x1fd38));
  kbase_debug_job_fault_context_term(param_1);
  kbase_event_cleanup(param_1);
  kbase_jit_term(param_1);
  kbase_gpu_vm_lock(param_1);
  kbase_sticky_resource_term(param_1);
  kbase_mem_pool_free(lVar3,((*(ulong *)(param_1 + 0xe0) >> 0xc) - (_memstart_addr >> 0xc)) * 0x40 +
                            -0x4100000000,0);
  for (uVar2 = ~*(ulong *)(param_1 + 0x140) & 0xfffffffffffffffe; uVar2 != 0;
      uVar2 = uVar2 & (1L << (uVar9 & 0x3f) ^ 0xffffffffffffffffU)) {
    uVar9 = (uVar2 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar2 & 0x5555555555555555) << 1;
    uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
    uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
    uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
    uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20);
    lVar1 = param_1 + uVar9 * 8;
    lVar13 = *(long *)(lVar1 + 0x148);
    if (lVar13 == 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0x10fff4);
      (*pcVar8)();
    }
    piVar10 = *(int **)(lVar13 + 0x58);
    Hint_Prefetch(piVar10,2,0,1);
    do {
      iVar5 = *piVar10;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar7) {
        *piVar10 = iVar5 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar5 + -1 == 0) {
      kbase_mem_kref_free();
    }
    piVar10 = *(int **)(lVar13 + 0x60);
    Hint_Prefetch(piVar10,2,0,1);
    do {
      iVar5 = *piVar10;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar7) {
        *piVar10 = iVar5 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar5 + -1 == 0) {
      kbase_mem_kref_free();
    }
    kfree(lVar13);
    *(undefined8 *)(lVar1 + 0x148) = 0;
  }
  kbase_region_tracker_term(param_1);
  kbase_gpu_vm_unlock(param_1);
  kbasep_js_kctx_term(param_1);
  mutex_lock(lVar12 + 0x2fb8);
  uVar11 = _raw_spin_lock_irqsave(*(long *)(param_1 + 8) + 0x2fb0);
  kbase_ctx_sched_remove_ctx(param_1);
  _raw_spin_unlock_irqrestore(*(long *)(param_1 + 8) + 0x2fb0,uVar11);
  mutex_unlock(lVar12 + 0x2fb8);
  kbase_mmu_term(lVar12,param_1 + 0x20);
  if (*(int *)(param_1 + 0x1ec58) != 0) {
    dev_warn(*(undefined8 *)(lVar12 + 0x20),"%s: %d pages in use!\n","kbase_destroy_context");
  }
  kbase_mem_evictable_deinit(param_1);
  kbase_mem_pool_group_term(lVar3);
  if (*(int *)(param_1 + 0x1ec5c) != 0) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0x110114);
    (*pcVar8)();
  }
  vfree(param_1);
  kbase_pm_context_idle(lVar12);
  return;
}

