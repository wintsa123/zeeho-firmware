// 功能：功能未能确认；可见对 _mcount、Hint_Prefetch 的调用。
// rea decompile_all
// name: kbase_alloc_phy_pages_helper_locked
// address: 0x102950
// body: available
// range: 0x102950-0x102a93 inclusive
// range: 0x102a98-0x102adb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long kbase_alloc_phy_pages_helper_locked(long param_1,long param_2,ulong param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  
  _mcount();
  if (*(char *)(param_2 + 0x18) != '\0') {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0x102a94);
    (*pcVar6)();
  }
  if (((*(long *)(param_1 + 0x40) != 0) &&
      ((ulong)(*(long *)(*(long *)(param_1 + 0x40) + 0x38) - *(long *)(param_1 + 8)) < param_3)) ||
     (param_3 == 0)) {
    return 0;
  }
  lVar10 = *(long *)(param_1 + 0x60);
  piVar1 = (int *)(lVar10 + 0x1ec58);
  lVar11 = *(long *)(lVar10 + 8);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar3 = *piVar1;
    iVar9 = (int)param_3;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = iVar3 + iVar9;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  piVar2 = (int *)(*(long *)(lVar10 + 8) + 0x1658);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar5) {
      *piVar2 = *piVar2 + iVar9;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  kbasep_os_process_page_usage_update(lVar10,param_3 & 0xffffffff);
  lVar8 = *(long *)(param_1 + 0x10) + *(long *)(param_1 + 8) * 8;
  iVar7 = kbase_mem_pool_alloc_pages_locked(param_2,param_3,lVar8);
  if (iVar7 < 1) {
    kbasep_os_process_page_usage_update(lVar10,-iVar9);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = *piVar1 - iVar9;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    piVar1 = (int *)(*(long *)(lVar10 + 8) + 0x1658);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = *piVar1 - iVar9;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    lVar8 = 0;
  }
  else {
    if (*(int *)(lVar11 + 0x2ac8) < 0) {
      __kbase_tlstream_aux_pagesalloc
                (*(long *)(lVar11 + 0x2ad0) + 0x40140,*(undefined4 *)(lVar10 + 0x68),
                 (long)(iVar3 + iVar9));
    }
    *(ulong *)(param_1 + 8) = *(long *)(param_1 + 8) + param_3;
  }
  return lVar8;
}

