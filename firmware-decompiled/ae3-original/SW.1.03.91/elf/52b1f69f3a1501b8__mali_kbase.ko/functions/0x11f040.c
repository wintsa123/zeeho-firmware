// 功能：功能未能确认；可见对 _mcount、Hint_Prefetch 的调用。
// rea decompile_all
// name: FUN_0011f040
// address: 0x11f040
// body: available
// range: 0x11f040-0x11f193 inclusive
// range: 0x11f198-0x11f1b3 inclusive
// range: 0x11f1b8-0x11f1db inclusive
// range: 0x11f1e0-0x11f1e3 inclusive
// range: 0x11f1f8-0x11f1ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011f040(long *param_1,undefined4 param_2)

{
  long *plVar1;
  uint *puVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  ulong *puVar6;
  code *pcVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  int iVar11;
  char acStack_40 [64];
  
  _mcount();
  if (param_1 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0x11f1e4);
    (*pcVar7)();
  }
  plVar1 = param_1 + 4;
  Hint_Prefetch(plVar1,2,0,1);
  do {
    iVar11 = (int)*plVar1;
    if (iVar11 != 2) goto LAB_0011f08c;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar5) {
      *(undefined4 *)plVar1 = 3;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  iVar11 = 2;
LAB_0011f08c:
  if (iVar11 != 2) {
    return 0xffffffff;
  }
  lVar3 = *param_1;
  puVar6 = (ulong *)sp_el0;
  lVar8 = kbase_create_context(lVar3,*puVar6 >> 0x16 & 1,param_2,param_1[3],param_1[1]);
  if (lVar8 == 0) {
    uVar10 = 0xfffffff4;
  }
  else {
    if (*(char *)(lVar3 + 0x2e55) != '\0') {
      puVar2 = (uint *)(lVar8 + 0xd8);
      Hint_Prefetch(puVar2,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(puVar2,0x10);
        if (bVar5) {
          *puVar2 = *puVar2 | 0x20;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
    snprintf(acStack_40,0x40,"%d_%d",*(int *)(lVar8 + 0x360),*(int *)(lVar8 + 0x68));
    uVar9 = debugfs_create_dir(acStack_40,*(undefined8 *)(lVar3 + 0x2c88));
    *(ulong *)(lVar8 + 0x1fd38) = uVar9;
    if ((uVar9 == 0) || (0xfffffffffffff000 < uVar9)) {
      dev_warn(*(undefined8 *)(lVar3 + 0x20),"couldn\'t create debugfs dir for kctx\n",uVar9);
    }
    else {
      debugfs_create_file("infinite_cache",0x1a4,uVar9,lVar8,&PTR___this_module_0013d138);
      debugfs_create_file("force_same_va",0x180,*(undefined8 *)(lVar8 + 0x1fd38),lVar8,
                          &PTR___this_module_0013d228);
      __mutex_init(lVar8 + 0x1fd10,"&kctx->mem_profile_lock",&DAT_00156c98);
      kbasep_jd_debugfs_ctx_init(lVar8);
      kbase_debug_mem_view_init(lVar8);
      kbase_debug_job_fault_context_init(lVar8);
      kbase_mem_pool_debugfs_init(*(undefined8 *)(lVar8 + 0x1fd38),lVar8);
      kbase_jit_debugfs_init(lVar8);
    }
    uVar10 = 0;
    param_1[2] = lVar8;
    *(undefined4 *)(param_1 + 4) = 4;
  }
  return uVar10;
}

