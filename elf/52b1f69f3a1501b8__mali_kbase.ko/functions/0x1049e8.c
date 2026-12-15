// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: kbase_free_alloced_region
// address: 0x1049e8
// body: available
// range: 0x1049e8-0x104b0b inclusive
// range: 0x104b10-0x104b13 inclusive
// range: 0x104b28-0x104b33 inclusive
// range: 0x104b38-0x104b3b inclusive
// range: 0x104b40-0x104b5b inclusive
// range: 0x104b60-0x104b6b inclusive
// range: 0x104b70-0x104b73 inclusive
// range: 0x104b78-0x104b7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_free_alloced_region(long param_1)

{
  long lVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  long lVar6;
  long *plVar7;
  int *piVar8;
  ulong uVar9;
  
  _mcount();
  if ((*(ulong *)(param_1 + 0x48) & 1) == 0) {
    lVar6 = FUN_00100f28(*(undefined8 *)(param_1 + 0x28));
    if (lVar6 == 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0x104b3c);
      (*pcVar5)();
    }
    if ((param_1 == 0) || (((uint)*(undefined8 *)(param_1 + 0x48) >> 0x1a & 1) != 0)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0x104b14);
      (*pcVar5)();
    }
    lVar1 = lVar6 + 0x20850;
    mutex_lock(lVar1);
    plVar7 = (long *)(*(long *)(param_1 + 0x60) + 0x28);
    if (plVar7 == (long *)*plVar7) {
      mutex_unlock(lVar1);
    }
    else {
      mutex_unlock(lVar1);
      *(undefined8 *)(*(long *)(param_1 + 0x58) + 0x40) = 0;
      if (*(long *)(param_1 + 0x58) != *(long *)(param_1 + 0x60)) {
        *(undefined8 *)(*(long *)(param_1 + 0x60) + 0x40) = 0;
      }
      if (((uint)*(undefined8 *)(param_1 + 0x48) >> 0x14 & 1) != 0) {
        kbase_mem_evictable_unmake(*(undefined8 *)(param_1 + 0x60));
      }
    }
    kbase_sticky_resource_release(lVar6,0,*(long *)(param_1 + 0x30) << 0xc);
    piVar8 = *(int **)(param_1 + 0x58);
    Hint_Prefetch(piVar8,2,0,1);
    do {
      iVar2 = *piVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar4) {
        *piVar8 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar2 + -1 == 0) {
      kbase_mem_kref_free();
    }
    piVar8 = *(int **)(param_1 + 0x60);
    Hint_Prefetch(piVar8,2,0,1);
    do {
      iVar2 = *piVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar4) {
        *piVar8 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar2 + -1 == 0) {
      kbase_mem_kref_free();
    }
    uVar9 = *(ulong *)(param_1 + 0x48);
    *(ulong *)(param_1 + 0x48) = uVar9 | 0x4000000;
    if (*(int *)(param_1 + 0x7c) < 1) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0x104b74);
      (*pcVar5)();
    }
    if ((uVar9 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0x104b7c);
      (*pcVar5)();
    }
    iVar2 = *(int *)(param_1 + 0x7c) + -1;
    *(int *)(param_1 + 0x7c) = iVar2;
    if (iVar2 != 0) {
      return;
    }
    if (*(long *)(param_1 + 0x30) != 0) {
      kbase_remove_va_region(param_1);
    }
  }
  kfree(param_1);
  return;
}

