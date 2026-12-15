// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: kbase_js_zap_context
// address: 0x10ee90
// body: available
// range: 0x10ee90-0x10efab inclusive
// range: 0x10efb0-0x10f04b inclusive
// range: 0x10f050-0x10f05b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_js_zap_context(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  char cVar9;
  bool bVar10;
  undefined8 uVar11;
  long lVar12;
  long *plVar13;
  int iVar14;
  long lVar15;
  undefined4 local_10;
  undefined4 uStack_c;
  
  lVar1 = param_1 + 0x368;
  lVar2 = param_1 + 0x390;
  _mcount();
  lVar15 = *(long *)(param_1 + 8);
  lVar3 = lVar15 + 0x498;
  mutex_lock(lVar1);
  mutex_lock(lVar3);
  mutex_lock(lVar2);
  puVar4 = (uint *)(param_1 + 0xd8);
  Hint_Prefetch(puVar4,2,0,1);
  do {
    cVar9 = '\x01';
    bVar10 = (bool)ExclusiveMonitorPass(puVar4,0x10);
    if (bVar10) {
      *puVar4 = *puVar4 | 0x200;
      cVar9 = ExclusiveMonitorsStatus();
    }
  } while (cVar9 != '\0');
  lVar5 = lVar15 + 0x2fb0;
  if ((*(uint *)(param_1 + 0xd8) >> 8 & 1) != 0) {
    uVar11 = _raw_spin_lock_irqsave(lVar5,*(undefined4 *)(param_1 + 0xd8));
    *(ushort *)(lVar15 + 0x390) =
         *(ushort *)(lVar15 + 0x390) &
         ((ushort)(1 << (ulong)(*(uint *)(param_1 + 0x1fccc) & 0x1f)) ^ 0xffff);
    if (0 < *(int *)(param_1 + 0x1fcd0)) {
      kbase_ctx_sched_retain_ctx_refcount(param_1);
    }
    kbase_backend_jm_kill_running_jobs_from_kctx(param_1);
    _raw_spin_unlock_irqrestore(lVar5,uVar11);
    mutex_unlock(lVar2);
    mutex_unlock(lVar3);
    mutex_unlock(lVar1);
    local_10 = 0;
    uStack_c = 0;
    kbasep_js_runpool_release_ctx_and_katom_retained_state(lVar15,param_1,&local_10);
    return;
  }
  uVar11 = _raw_spin_lock_irqsave(lVar5);
  plVar13 = (long *)(param_1 + 1000);
  iVar14 = 0;
  if (*(char *)(lVar15 + 0x2783) != '\0') {
    do {
      lVar12 = (long)iVar14;
      iVar14 = iVar14 + 1;
      lVar6 = param_1 + (lVar12 + 0x3d) * 0x10;
      lVar12 = lVar6 + 0x10;
      if (lVar12 != *(long *)(lVar6 + 0x10)) {
        lVar7 = plVar13[-1];
        plVar8 = (long *)*plVar13;
        *(long **)(lVar7 + 8) = plVar8;
        *plVar8 = lVar7;
        *(long *)(lVar6 + 0x10) = lVar12;
        *plVar13 = lVar12;
      }
      plVar13 = plVar13 + 2;
    } while (iVar14 < (int)(uint)*(byte *)(lVar15 + 0x2783));
  }
  _raw_spin_unlock_irqrestore(lVar5,uVar11);
  if ((*(uint *)(param_1 + 0xd8) >> 9 & 1) != 0) {
    FUN_0010c178(param_1);
  }
  mutex_unlock(lVar2);
  mutex_unlock(lVar3);
  mutex_unlock(lVar1);
  return;
}

