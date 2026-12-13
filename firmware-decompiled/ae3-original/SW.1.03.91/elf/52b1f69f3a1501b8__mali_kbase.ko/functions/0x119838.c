// 功能：功能未能确认；可见对 _mcount、kbase_gpu_vm_lock 的调用。
// rea decompile_all
// name: kbase_phy_alloc_mapping_get
// address: 0x119838
// body: available
// range: 0x119838-0x11992b inclusive
// range: 0x119930-0x119933 inclusive
// range: 0x11994c-0x11996b inclusive
// range: 0x119970-0x119973 inclusive
// range: 0x119978-0x11997b inclusive
// range: 0x119980-0x119997 inclusive
// range: 0x1199a0-0x1199b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long kbase_phy_alloc_mapping_get(long param_1,long param_2,long *param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  
  _mcount();
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x11992c);
    (*pcVar4)();
  }
  if (param_3 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x119934);
    (*pcVar4)();
  }
  kbase_gpu_vm_lock(param_1);
  lVar5 = kbase_region_tracker_find_region_enclosing_address(param_1,param_2);
  if (lVar5 == 0) {
    kbase_gpu_vm_unlock(param_1);
    return 0;
  }
  lVar8 = 0;
  if ((((uint)*(ulong *)(lVar5 + 0x48) >> 0x1a & 1) == 0) && ((*(ulong *)(lVar5 + 0x48) & 1) == 0))
  {
    lVar6 = *(long *)(*(int **)(lVar5 + 0x58) + 0x14);
    if (lVar6 != 0) {
      piVar7 = *(int **)(lVar6 + 8);
      lVar9 = *(long *)(lVar5 + 0x30);
      if (*(int **)(lVar5 + 0x58) != piVar7) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0x119974);
        (*pcVar4)();
      }
      if (*(long *)(lVar5 + 0x60) != *(long *)(lVar6 + 0x10)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0x11997c);
        (*pcVar4)();
      }
      Hint_Prefetch(piVar7,2,0,1);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
      if ((iVar1 + 1 < 2) && (DAT_00156921 == '\0')) {
        DAT_00156921 = 1;
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0x119998);
        (*pcVar4)();
      }
      piVar7 = *(int **)(lVar6 + 0x10);
      Hint_Prefetch(piVar7,2,0,1);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
      if ((iVar1 + 1 < 2) && (DAT_00156921 == '\0')) {
        DAT_00156921 = 1;
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0x1199b8);
        (*pcVar4)();
      }
      lVar8 = *(long *)(lVar6 + 0x28);
      *param_3 = lVar6;
      lVar8 = lVar8 + param_2 + lVar9 * -0x1000;
    }
  }
  kbase_gpu_vm_unlock(param_1);
  return lVar8;
}

