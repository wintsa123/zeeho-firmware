// 功能：功能未能确认；可见对 _mcount、kbase_mmu_teardown_pages 的调用。
// rea decompile_all
// name: kbase_gpu_munmap
// address: 0x101d28
// body: available
// range: 0x101d28-0x101ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 kbase_gpu_munmap(long param_1,long param_2)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  
  _mcount();
  lVar8 = *(long *)(param_2 + 0x30);
  if (lVar8 == 0) {
    return 0;
  }
  if (*(long *)(param_2 + 0x60) == 0) {
    return 0xffffffea;
  }
  iVar7 = *(int *)(*(long *)(param_2 + 0x60) + 0x48);
  if ((iVar7 == 1) || (iVar7 == 3)) {
    uVar5 = kbase_mmu_teardown_pages
                      (*(undefined8 *)(param_1 + 8),param_1 + 0x20,lVar8,
                       *(undefined8 *)(param_2 + 0x38),*(undefined4 *)(param_1 + 0x1fccc));
  }
  else {
    if (*(long *)(param_2 + 0x58) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(undefined8 *)(*(long *)(param_2 + 0x58) + 8);
    }
    uVar5 = kbase_mmu_teardown_pages
                      (*(undefined8 *)(param_1 + 8),param_1 + 0x20,lVar8,uVar9,
                       *(undefined4 *)(param_1 + 0x1fccc));
  }
  lVar8 = *(long *)(param_2 + 0x60);
  iVar7 = *(int *)(lVar8 + 0x48);
  if (iVar7 == 2) {
    if (-1 < (int)*(uint *)(lVar8 + 0x80)) {
      return uVar5;
    }
    uVar2 = *(uint *)(lVar8 + 0x80) & 0x7fffffff;
    *(uint *)(lVar8 + 0x80) = uVar2;
    if (uVar2 == 0) {
      FUN_00100fb8(param_1 + 8,*(undefined8 *)(param_2 + 0x60),*(ulong *)(param_2 + 0x48) >> 2 & 1);
    }
    lVar8 = *(long *)(param_2 + 0x60);
    iVar7 = *(int *)(lVar8 + 0x48);
  }
  else if (iVar7 == 3) {
    if (*(long *)(lVar8 + 0x68) == 0) {
      return uVar5;
    }
    lVar11 = 0;
    uVar10 = 0;
    do {
      lVar6 = *(long *)(*(long *)(lVar8 + 0x70) + lVar11);
      if ((lVar6 != 0) && (*(int *)(lVar6 + 0x48) == 0)) {
        piVar1 = (int *)(lVar6 + 4);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar7 = *piVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar7 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar7 + -1 < 0) {
          printk(&DAT_0014eeb8,"kbase_mem_phy_alloc_gpu_unmapped");
          dump_stack();
        }
        lVar8 = *(long *)(param_2 + 0x60);
      }
      uVar10 = uVar10 + 1;
      lVar11 = lVar11 + 0x18;
    } while (uVar10 < *(ulong *)(lVar8 + 0x68));
    return uVar5;
  }
  if (iVar7 != 0) {
    return uVar5;
  }
  piVar1 = (int *)(lVar8 + 4);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar7 = *piVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar7 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar7 + -1 < 0) {
    printk(&DAT_0014eeb8,"kbase_mem_phy_alloc_gpu_unmapped");
    dump_stack();
    return uVar5;
  }
  return uVar5;
}

