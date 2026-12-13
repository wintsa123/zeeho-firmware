// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: FUN_00119010
// address: 0x119010
// body: available
// range: 0x119010-0x11912f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00119010(long param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  
  _mcount();
  mutex_lock(param_1 + 0xbe8);
  plVar6 = *(long **)(param_1 + 0x40);
  if (plVar6 == (long *)(param_1 + 0x40)) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    plVar7 = (long *)*plVar6;
    while( true ) {
      iVar4 = kbase_mmu_teardown_pages
                        (*(undefined8 *)(param_1 + -0x1fc60),param_1 + -0x1fc48,
                         *(undefined8 *)(plVar6[3] + 0x30),plVar6[-4],*(undefined4 *)(param_1 + 100)
                        );
      if (iVar4 != 0) break;
      plVar6[2] = plVar6[-4];
      kbase_free_phy_pages_helper(plVar6 + -5,plVar6[-4]);
      lVar1 = *plVar6;
      plVar2 = (long *)plVar6[1];
      lVar5 = plVar6[2];
      *(long **)(lVar1 + 8) = plVar2;
      *plVar2 = lVar1;
      uVar8 = uVar8 + lVar5;
      *plVar6 = (long)plVar6;
      plVar6[1] = (long)plVar6;
      kbase_jit_backing_lost(plVar6[3]);
      if ((*(ulong *)(param_2 + 8) < uVar8) ||
         (bVar3 = plVar7 == (long *)(param_1 + 0x40), plVar6 = plVar7, plVar7 = (long *)*plVar7,
         bVar3)) goto LAB_00119100;
    }
    uVar8 = 0xffffffffffffffff;
  }
LAB_00119100:
  mutex_unlock(param_1 + 0xbe8);
  return uVar8;
}

