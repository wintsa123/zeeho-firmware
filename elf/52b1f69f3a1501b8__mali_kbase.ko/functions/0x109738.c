// 功能：功能未能确认；可见对 _mcount、kbase_backend_complete_wq 的调用。
// rea decompile_all
// name: kbase_jd_done_worker
// address: 0x109738
// body: available
// range: 0x109738-0x1098c3 inclusive
// range: 0x1098c8-0x10990b inclusive
// range: 0x109910-0x1099b3 inclusive
// range: 0x1099b8-0x1099cb inclusive
// range: 0x1099d0-0x109a13 inclusive
// range: 0x109a18-0x109a77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_jd_done_worker(long param_1)

{
  long lVar1;
  long lVar2;
  int *piVar3;
  uint *puVar4;
  long *plVar5;
  undefined4 uVar6;
  int iVar7;
  char cVar8;
  bool bVar9;
  char cVar10;
  long lVar11;
  undefined8 uVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  _mcount();
  lVar14 = *(long *)(param_1 + 0x38);
  uVar6 = *(undefined4 *)(param_1 + 0xdc);
  lVar1 = lVar14 + 0x368;
  lVar15 = *(long *)(lVar14 + 8);
  kbase_backend_complete_wq(lVar15,param_1);
  mutex_lock(lVar1);
  if ((*(uint *)(lVar15 + 0x2ac8) & 1) != 0) {
    __kbase_tlstream_tl_attrib_atom_state(*(long *)(lVar15 + 0x2ad0) + 0x200a0,param_1,2);
  }
  lVar11 = lVar15 + 0x498;
  lVar2 = lVar14 + 0x390;
  mutex_lock(lVar11);
  mutex_lock(lVar2);
  iVar7 = *(int *)(param_1 + 0xd8);
  if (iVar7 == 3) {
    mutex_unlock(lVar2);
    mutex_unlock(lVar11);
    uVar12 = _raw_spin_lock_irqsave(lVar15 + 0x2fb0);
    *(undefined4 *)(param_1 + 0x108) = 2;
    kbase_js_unpull(lVar14,param_1);
    _raw_spin_unlock_irqrestore(lVar15 + 0x2fb0,uVar12);
    mutex_unlock(lVar1);
  }
  else {
    if ((iVar7 != 1) && ((*(uint *)(*(long *)(param_1 + 0x38) + 0xd8) >> 9 & 1) == 0)) {
      dev_err(*(undefined8 *)(lVar15 + 0x20),"t6xx: GPU fault 0x%02lx from job slot %d\n",iVar7,
              *(undefined4 *)(param_1 + 0x10c));
    }
    if (((uint)*(undefined8 *)(lVar15 + 0x29c0) >> 0xf & 1) != 0) {
      kbase_as_poking_timer_release_atom(lVar15,lVar14,param_1);
    }
    local_10 = *(undefined4 *)(param_1 + 0xd8);
    local_c = *(undefined4 *)(param_1 + 0xdc);
    local_8 = *(undefined4 *)(param_1 + 0xe8);
    local_4 = *(undefined4 *)(param_1 + 0xc0);
    cVar10 = kbase_js_complete_atom_wq(lVar14,param_1);
    kbasep_js_remove_job(lVar15,lVar14,param_1);
    mutex_unlock(lVar2);
    mutex_unlock(lVar11);
    *(uint *)(param_1 + 0x110) = *(uint *)(param_1 + 0x110) & 0xfffffbff;
    jd_done_nolock(param_1,lVar14 + 0x1fed0);
    if (cVar10 != '\0') {
      mutex_lock(lVar11);
      uVar12 = _raw_spin_lock_irqsave(lVar15 + 0x2fb0);
      if (((*(uint *)(lVar14 + 0xd8) >> 2 & 1) == 0) && (*(int *)(lVar14 + 0x1fe38) != 0)) {
        puVar4 = (uint *)(lVar14 + 0xd8);
        Hint_Prefetch(puVar4,2,0,1);
        do {
          cVar10 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(puVar4,0x10);
          if (bVar9) {
            *puVar4 = *puVar4 | 4;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        cVar10 = '\0';
      }
      else if ((*(uint *)(lVar14 + 0xd8) >> 2 & 1) == 0) {
        kbase_jm_idle_ctx(lVar15,lVar14);
      }
      _raw_spin_unlock_irqrestore(lVar15 + 0x2fb0,uVar12);
      mutex_unlock(lVar11);
    }
    mutex_unlock(lVar1);
    kbasep_js_runpool_release_ctx_and_katom_retained_state(lVar15,lVar14,&local_10);
    kbase_js_sched(lVar15,(1 << (ulong)(*(byte *)(lVar15 + 0x2783) & 0x1f)) + -1);
    piVar3 = (int *)(lVar14 + 0x1fee0);
    Hint_Prefetch(piVar3,2,0,1);
    do {
      iVar7 = *piVar3;
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(piVar3,0x10);
      if (bVar9) {
        *piVar3 = iVar7 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar7 + -1 == 0) {
      mutex_lock(lVar1);
      lVar11 = *(long *)(lVar14 + 0x1fed0);
      while (lVar14 + 0x1fed0 != lVar11) {
        plVar13 = *(long **)(lVar14 + 0x1fed0);
        lVar11 = *plVar13;
        plVar5 = (long *)plVar13[1];
        *(long **)(lVar11 + 8) = plVar5;
        *plVar5 = lVar11;
        *plVar13 = (long)&DAT_dead000000000100;
        plVar13[1] = (long)&DAT_dead000000000200;
        kbase_event_post(lVar14,plVar13 + -0x14);
        lVar11 = *(long *)(lVar14 + 0x1fed0);
      }
      mutex_unlock(lVar1);
    }
    kbase_backend_complete_wq_post_sched(lVar15,uVar6);
    if (cVar10 != '\0') {
      kbase_pm_context_idle(lVar15);
      return;
    }
  }
  return;
}

