// 功能：功能未能确认；可见对 _mcount、kbase_gpu_vm_lock 的调用。
// rea decompile_all
// name: kbase_vmap_prot
// address: 0x11c118
// body: available
// range: 0x11c118-0x11c19b inclusive
// range: 0x11c1a0-0x11c27f inclusive
// range: 0x11c288-0x11c29f inclusive
// range: 0x11c2a8-0x11c2b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
kbase_vmap_prot(undefined8 param_1,long param_2,undefined8 param_3,ulong param_4,long param_5)

{
  char cVar1;
  bool bVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  int *piVar9;
  int *piVar10;
  
  _mcount();
  kbase_gpu_vm_lock(param_1);
  lVar5 = kbase_region_tracker_find_region_enclosing_address(param_1,param_2);
  if (((lVar5 == 0) || (uVar6 = *(ulong *)(lVar5 + 0x48), ((uint)uVar6 >> 0x1a & 1) != 0)) ||
     ((uVar6 & 1) != 0)) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    if ((param_4 & (uVar6 ^ 0xffffffffffffffff)) == 0) {
      lVar7 = *(long *)(lVar5 + 0x30);
      piVar10 = *(int **)(lVar5 + 0x58);
      Hint_Prefetch(piVar10,2,0,1);
      do {
        iVar4 = *piVar10;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar2) {
          *piVar10 = iVar4 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      DataMemoryBarrier(2,3);
      if ((iVar4 + 1 < 2) && (DAT_00156921 == '\0')) {
        DAT_00156921 = 1;
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0x11c280);
        (*pcVar3)();
      }
      piVar9 = *(int **)(lVar5 + 0x60);
      Hint_Prefetch(piVar9,2,0,1);
      do {
        iVar4 = *piVar9;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar2) {
          *piVar9 = iVar4 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      DataMemoryBarrier(2,3);
      if ((iVar4 + 1 < 2) && (DAT_00156921 == '\0')) {
        DAT_00156921 = 1;
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0x11c2a0);
        (*pcVar3)();
      }
      iVar4 = FUN_0011bde0(param_1,lVar5,param_2 + lVar7 * -0x1000,param_3,param_5);
      if (iVar4 < 0) {
        kbase_gpu_vm_unlock(param_1);
        Hint_Prefetch(piVar10,2,0,1);
        do {
          iVar4 = *piVar10;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar2) {
            *piVar10 = iVar4 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar4 + -1 == 0) {
          kbase_mem_kref_free(piVar10);
        }
        Hint_Prefetch(piVar9,2,0,1);
        do {
          iVar4 = *piVar9;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar2) {
            *piVar9 = iVar4 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar4 + -1 == 0) {
          kbase_mem_kref_free(piVar9);
          return 0;
        }
        return 0;
      }
      uVar8 = *(undefined8 *)(param_5 + 0x28);
    }
  }
  kbase_gpu_vm_unlock(param_1);
  return uVar8;
}

