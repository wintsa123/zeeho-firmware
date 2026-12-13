// 功能：功能未能确认；可见对 operator_delete__、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_003404c0
// address: 0x3404c0
// body: available
// range: 0x3404c0-0x3405cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3405b8 to 0x1b0000 <EXTERNAL>::QArrayData::deallocate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003404c0(long param_1)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  void *pvVar6;
  void *pvVar7;
  
  lVar3 = *(long *)(param_1 + 8);
  lVar4 = *(long *)(lVar3 + 0x10);
  iVar1 = *(int *)(lVar3 + 4);
  for (plVar5 = (long *)(lVar3 + lVar4); plVar5 != (long *)(lVar3 + lVar4 + (long)iVar1 * 8);
      plVar5 = plVar5 + 1) {
    if (*plVar5 != 0) {
      FUN_003405cc();
      operator_delete((void *)*plVar5);
    }
  }
  pvVar6 = *(void **)(param_1 + 0x28);
  while (pvVar6 != (void *)0x0) {
    pvVar7 = *(void **)((long)pvVar6 + 0x28);
    FUN_002df610(pvVar6);
    operator_delete(pvVar6);
    pvVar6 = pvVar7;
  }
  pvVar6 = *(void **)(param_1 + 0x30);
  if (pvVar6 != (void *)0x0) {
    lVar3 = *(long *)((long)pvVar6 + 8);
    if (lVar3 != 0) {
      lVar3 = lVar3 + *(long *)(lVar3 + -8) * 0x28;
      while( true ) {
        if (*(long *)((long)pvVar6 + 8) == lVar3) break;
        FUN_002df610(lVar3 + -0x28);
        lVar3 = lVar3 + -0x28;
      }
      operator_delete__((void *)(*(long *)((long)pvVar6 + 8) + -8));
    }
    operator_delete(pvVar6);
  }
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x10));
  }
  cVar2 = FUN_001b88e8(*(undefined8 *)(param_1 + 8));
  if (cVar2 == '\0') {
    QArrayData::deallocate(*(QArrayData **)(param_1 + 8),8,8);
    return;
  }
  return;
}

