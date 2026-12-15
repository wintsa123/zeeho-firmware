// 功能：功能未能确认；可见对 _mcount、kbase_gpu_vm_lock 的调用。
// rea decompile_all
// name: FUN_00119130
// address: 0x119130
// body: available
// range: 0x119130-0x119233 inclusive
// range: 0x119238-0x11923b inclusive
// range: 0x119240-0x119243 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00119130(long param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  long *plVar7;
  long lVar8;
  
  _mcount();
  plVar7 = *(long **)(param_1 + 0xa8);
  iVar4 = (int)plVar7[5] + -1;
  *(int *)(plVar7 + 5) = iVar4;
  if (iVar4 != 0) {
    return;
  }
  kbase_gpu_vm_lock(plVar7[3]);
  if ((*(int *)((long)plVar7 + 0x2c) != 0) &&
     (lVar8 = sp_el0, (*(uint *)(lVar8 + 0x2c) >> 2 & 1) == 0)) {
    kbase_mem_free_region(plVar7[3],plVar7[4]);
  }
  lVar8 = *plVar7;
  plVar1 = (long *)plVar7[1];
  *(long **)(lVar8 + 8) = plVar1;
  *plVar1 = lVar8;
  *plVar7 = (long)&DAT_dead000000000100;
  plVar7[1] = (long)&DAT_dead000000000200;
  lVar8 = plVar7[4];
  if (*(int *)(lVar8 + 0x7c) < 1) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0x119244);
    (*pcVar5)();
  }
  if ((*(ulong *)(lVar8 + 0x48) & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0x11923c);
    (*pcVar5)();
  }
  iVar4 = *(int *)(lVar8 + 0x7c) + -1;
  *(int *)(lVar8 + 0x7c) = iVar4;
  if (iVar4 == 0) {
    if (*(long *)(lVar8 + 0x30) != 0) {
      kbase_remove_va_region(lVar8);
    }
    kfree(lVar8);
  }
  kbase_gpu_vm_unlock(plVar7[3]);
  piVar6 = (int *)plVar7[2];
  Hint_Prefetch(piVar6,2,0,1);
  do {
    iVar4 = *piVar6;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
    if (bVar3) {
      *piVar6 = iVar4 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar4 + -1 == 0) {
    kbase_mem_kref_free();
  }
  kfree(plVar7);
  return;
}

