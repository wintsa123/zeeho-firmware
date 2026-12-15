// 功能：功能未能确认；可见对 _mcount、rb_first 的调用。
// rea decompile_all
// name: FUN_00123530
// address: 0x123530
// body: available
// range: 0x123530-0x12357b inclusive
// range: 0x123580-0x12360b inclusive
// range: 0x123610-0x12363f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00123530(undefined8 param_1,long param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  int *piVar8;
  long lVar9;
  
  _mcount();
  lVar5 = rb_first(param_1);
  do {
    if (lVar5 == 0) {
      return 0;
    }
    if (*(long *)(lVar5 + 0x60) != 0) {
      plVar6 = (long *)kmem_cache_alloc_trace(_DAT_00157780,0x24000c0,0x30);
      if (plVar6 == (long *)0x0) {
        return 0xfffffff4;
      }
      piVar8 = *(int **)(lVar5 + 0x60);
      Hint_Prefetch(piVar8,2,0,1);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
      if ((iVar1 + 1 < 2) && (DAT_00156922 == '\0')) {
        DAT_00156922 = 1;
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0x12360c);
        (*pcVar4)();
      }
      plVar6[2] = (long)piVar8;
      plVar7 = *(long **)(param_2 + 8);
      plVar6[4] = *(long *)(lVar5 + 0x30);
      plVar6[5] = *(long *)(lVar5 + 0x38);
      lVar9 = *(long *)(lVar5 + 0x48);
      *plVar6 = param_2;
      plVar6[1] = (long)plVar7;
      plVar6[3] = lVar9;
      *(long **)(param_2 + 8) = plVar6;
      *plVar7 = (long)plVar6;
    }
    lVar5 = rb_next(lVar5);
  } while( true );
}

