// 功能：功能未能确认；可见对 _mcount、vzalloc 的调用。
// rea decompile_all
// name: kbase_create_context
// address: 0x10fa08
// body: available
// range: 0x10fa08-0x10fd13 inclusive
// range: 0x10fd18-0x10fdbb inclusive
// range: 0x10fdc0-0x10fdc3 inclusive
// range: 0x10fde8-0x10fdeb inclusive
// range: 0x10fdf8-0x10fe23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
kbase_create_context(long param_1,char param_2,ulong param_3,undefined8 param_4,undefined8 param_5)

{
  uint *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  
  _mcount();
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0x10fdc4);
    (*pcVar6)();
  }
  if ((param_3 & 0xffffff85) != 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0x10fdec);
    (*pcVar6)();
  }
  puVar8 = (undefined8 *)vzalloc(0x208e0);
  if (puVar8 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  kbase_disjoint_event(param_1);
  puVar8[1] = param_1;
  *(undefined4 *)(puVar8 + 0x3f9a) = 0;
  puVar1 = (uint *)(puVar8 + 0x1b);
  *(undefined4 *)((long)puVar8 + 0x1fccc) = 0xffffffff;
  if (param_2 == '\0') {
    Hint_Prefetch(puVar1,2,0,1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar5) {
        *puVar1 = *puVar1 | 0x800;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  else {
    Hint_Prefetch(puVar1,2,0,1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar5) {
        *puVar1 = *puVar1 | 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  *(undefined2 *)((long)puVar8 + 0x1fcd4) = 0;
  *(undefined2 *)((long)puVar8 + 0x1fcd6) = 0;
  puVar8[0x3f9b] = 0;
  puVar2 = puVar8 + 0x3d8d;
  *(undefined4 *)((long)puVar8 + 0x1ec5c) = 0;
  *(undefined4 *)(puVar8 + 0x3d8c) = 0;
  *(undefined4 *)(puVar8 + 0x3fcf) = 0;
  lVar9 = sp_el0;
  *(undefined4 *)(puVar8 + 0x6c) = *(undefined4 *)(lVar9 + 0x40c);
  *(undefined4 *)((long)puVar8 + 0x364) = *(undefined4 *)(lVar9 + 0x408);
  iVar7 = kbase_mem_pool_group_init(puVar2,param_1,param_1 + 0x2e58,param_1 + 0x658);
  if (iVar7 == 0) {
    iVar7 = kbase_mem_evictable_init(puVar8);
    if (iVar7 == 0) {
      *(undefined4 *)(puVar8 + 0x3d8b) = 0;
      iVar7 = kbase_jd_init(puVar8);
      if (iVar7 == 0) {
        iVar7 = kbasep_js_kctx_init(puVar8);
        if ((iVar7 == 0) && (iVar7 = kbase_event_init(puVar8), iVar7 == 0)) {
          *(undefined4 *)(puVar8 + 0x4119) = 0;
          __mutex_init(puVar8 + 0x20,"&kctx->reg_lock",&DAT_00156c88);
          *(undefined2 *)(puVar8 + 0x1d) = 0;
          *(undefined2 *)((long)puVar8 + 0xea) = 0;
          puVar8[0x1e] = puVar8 + 0x1e;
          puVar8[0x1f] = puVar8 + 0x1e;
          puVar8[0x3f97] = puVar8 + 0x3f97;
          puVar8[0x3f98] = puVar8 + 0x3f97;
          *(undefined2 *)(puVar8 + 0x3f99) = 0;
          *(undefined2 *)((long)puVar8 + 0x1fcca) = 0;
          iVar7 = kbase_mmu_init(param_1,puVar8 + 4,puVar8,(param_3 & 0xffffffff) >> 3 & 0xf);
          if (iVar7 == 0) {
            lVar9 = kbase_mem_alloc_page(puVar2);
            if (lVar9 != 0) {
              puVar8[0x1c] = (lVar9 + (_memstart_addr >> 0xc) * 0x40 + 0x4100000000 >> 6) << 0xc;
              __init_waitqueue_head(puVar8 + 0x69,"&kctx->event_queue",&DAT_00156c88);
              puVar8[0x28] = 0xfffffffffffffffe;
              iVar7 = kbase_region_tracker_init(puVar8);
              if (iVar7 == 0) {
                iVar7 = kbase_sticky_resource_init(puVar8);
                if (iVar7 == 0) {
                  iVar7 = kbase_jit_init(puVar8);
                  if (iVar7 == 0) {
                    piVar3 = (int *)(param_1 + 0x2cdc);
                    Hint_Prefetch(piVar3,2,0,1);
                    do {
                      iVar7 = *piVar3;
                      cVar4 = '\x01';
                      bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                      if (bVar5) {
                        *piVar3 = iVar7 + 1;
                        cVar4 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar4 != '\0');
                    DataMemoryBarrier(2,3);
                    *(int *)(puVar8 + 0xd) = iVar7;
                    __mutex_init(puVar8 + 0x3fd5,"&kctx->legacy_hwcnt_lock",&DAT_00156c88);
                    init_timer_key(puVar8 + 0x3fdd,0,0,0);
                    puVar8[0x3fe0] = kbasep_soft_job_timeout_worker;
                    puVar8[0x3fe1] = puVar8 + 0x3fdd;
                    mutex_lock(param_1 + 0x2b10);
                    lVar9 = *(long *)(param_1 + 0x2b00);
                    *(undefined8 **)(lVar9 + 8) = puVar8 + 2;
                    puVar8[2] = lVar9;
                    puVar8[3] = param_1 + 0x2b00;
                    *(undefined8 **)(param_1 + 0x2b00) = puVar8 + 2;
                    if (*(int *)(param_1 + 0x2ac8) < 0) {
                      __kbase_tlstream_tl_new_ctx
                                (*(long *)(param_1 + 0x2ad0) + 0x200a0,puVar8,
                                 *(undefined4 *)(puVar8 + 0xd),*(undefined4 *)(puVar8 + 0x6c));
                    }
                    mutex_unlock(param_1 + 0x2b10);
                    *puVar8 = param_5;
                    puVar8[0xe] = param_4;
                    mutex_lock(puVar8 + 0x72);
                    uVar10 = _raw_spin_lock_irqsave(puVar8[1] + 0x2fb0);
                    if (((uint)param_3 >> 1 & 1) == 0) {
                      puVar1 = (uint *)(puVar8 + 0x1b);
                      Hint_Prefetch(puVar1,2,0,1);
                      do {
                        cVar4 = '\x01';
                        bVar5 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                        if (bVar5) {
                          *puVar1 = *puVar1 & 0xffffffbf;
                          cVar4 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar4 != '\0');
                    }
                    _raw_spin_unlock_irqrestore(puVar8[1] + 0x2fb0,uVar10);
                    mutex_unlock(puVar8 + 0x72);
                    return puVar8;
                  }
                  kbase_gpu_vm_lock(puVar8);
                  kbase_sticky_resource_term(puVar8);
                  kbase_gpu_vm_unlock(puVar8);
                }
                kbase_region_tracker_term(puVar8);
              }
              kbase_mem_pool_free(puVar2,lVar9,0);
            }
            kbase_mmu_term(param_1,puVar8 + 4);
          }
          kbase_event_cleanup(puVar8);
        }
        kbasep_js_kctx_term(puVar8);
        kbase_jd_exit(puVar8);
      }
      kbase_mem_evictable_deinit(puVar8);
    }
    kbase_mem_pool_group_term(puVar2);
  }
  vfree(puVar8);
  return (undefined8 *)0x0;
}

