// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_001824c0
// address: 0x1824c0
// body: available
// range: 0x1824c0-0x18259f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18259c to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001824c0(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  long lVar5;
  int iVar6;
  
  lVar2 = ___stack_chk_guard;
  pvVar4 = *(void **)(param_1 + 8);
  if (pvVar4 == (void *)0x0) goto LAB_00182578;
  if (*(int *)(param_1 + 0x28) < 1) {
LAB_0018255c:
    operator_delete__(pvVar4);
  }
  else {
    lVar5 = 0;
    iVar6 = 0;
    do {
      if (*(void **)((long)pvVar4 + lVar5) != (void *)0x0) {
        operator_delete__(*(void **)((long)pvVar4 + lVar5));
        pvVar4 = *(void **)(param_1 + 8);
      }
      *(undefined8 *)((long)pvVar4 + lVar5) = 0;
      lVar3 = *(long *)(param_1 + 0x10);
      if (*(void **)(lVar3 + lVar5) != (void *)0x0) {
        operator_delete__(*(void **)(lVar3 + lVar5));
        lVar3 = *(long *)(param_1 + 0x10);
      }
      iVar1 = *(int *)(param_1 + 0x28);
      iVar6 = iVar6 + 1;
      *(undefined8 *)(lVar3 + lVar5) = 0;
      lVar5 = lVar5 + 8;
      pvVar4 = *(void **)(param_1 + 8);
    } while (iVar6 < iVar1);
    if (pvVar4 != (void *)0x0) goto LAB_0018255c;
  }
  *(undefined8 *)(param_1 + 8) = 0;
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x10));
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
LAB_00182578:
  if (lVar2 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

