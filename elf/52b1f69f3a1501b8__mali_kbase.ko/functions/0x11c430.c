// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: kbase_mem_evictable_unmake
// address: 0x11c430
// body: available
// range: 0x11c430-0x11c4f3 inclusive
// range: 0x11c4f8-0x11c593 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool kbase_mem_evictable_unmake(long param_1)

{
  int *piVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  
  _mcount();
  lVar8 = *(long *)(param_1 + 0x60);
  lVar6 = lVar8 + 0x20850;
  mutex_lock(lVar6);
  lVar9 = *(long *)(param_1 + 0x28);
  plVar2 = *(long **)(param_1 + 0x30);
  *(long **)(lVar9 + 8) = plVar2;
  *plVar2 = lVar9;
  *(long *)(param_1 + 0x28) = param_1 + 0x28;
  *(long *)(param_1 + 0x30) = param_1 + 0x28;
  mutex_unlock(lVar6);
  if (*(long *)(param_1 + 0x38) == 0) {
    lVar6 = *(long *)(param_1 + 0x60);
    uVar7 = *(undefined8 *)(param_1 + 8);
    piVar1 = (int *)(lVar6 + 0x1ec58);
    lVar9 = *(long *)(lVar6 + 8);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar5 = *piVar1 + (int)uVar7;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar5;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    uVar7 = *(undefined8 *)(param_1 + 8);
    piVar1 = (int *)(*(long *)(lVar6 + 8) + 0x1658);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + (int)uVar7;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    bVar4 = true;
    kbasep_os_process_page_usage_update(lVar6,*(undefined4 *)(param_1 + 8));
    if (*(int *)(lVar9 + 0x2ac8) < 0) {
      __kbase_tlstream_aux_pagesalloc
                (*(long *)(lVar9 + 0x2ad0) + 0x40140,*(undefined4 *)(lVar6 + 0x68),(long)iVar5);
    }
  }
  else {
    if (*(long *)(param_1 + 0x40) == 0) {
      return true;
    }
    iVar5 = kbase_alloc_phy_pages_helper(param_1);
    if (iVar5 == 0) {
      iVar5 = kbase_mem_grow_gpu_mapping
                        (lVar8,*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x38),0);
    }
    bVar4 = iVar5 == 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  lVar6 = *(long *)(param_1 + 0x40);
  if (lVar6 != 0) {
    *(ulong *)(lVar6 + 0x48) = *(ulong *)(lVar6 + 0x48) & 0xffffffffffefffff;
  }
  return bVar4;
}

