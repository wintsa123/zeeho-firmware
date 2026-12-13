// 功能：功能未能确认；可见对 lt__slist_sort 的调用。
// rea decompile_all
// name: lt__slist_sort
// address: 0x1058b8
// body: available
// range: 0x1058b8-0x105997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d84d7d013d5476a62604ff36e9bd34fc1eeb7b0c0133759f2dd3c8fc2730cd53
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * lt__slist_sort(long *param_1,code *param_2,undefined8 param_3)

{
  int iVar1;
  long **pplVar2;
  long **pplVar3;
  long *plVar4;
  long *plVar5;
  long **pplVar6;
  long *plVar7;
  long **pplVar8;
  long **pplVar9;
  long *local_10 [2];
  
  if (param_1 == (long *)0x0) {
    return (long *)0x0;
  }
  plVar4 = (long *)*param_1;
  if (plVar4 != (long *)0x0) {
    plVar5 = param_1;
    while( true ) {
      plVar7 = (long *)*plVar5;
      if (((undefined8 *)*plVar4 == (undefined8 *)0x0) ||
         (plVar4 = *(long **)*plVar4, plVar4 == (long *)0x0)) break;
      plVar5 = plVar7;
    }
    *plVar5 = 0;
    pplVar2 = (long **)lt__slist_sort(param_1,param_2,param_3);
    pplVar3 = (long **)lt__slist_sort(plVar7,param_2,param_3);
    pplVar9 = local_10;
    while (pplVar8 = pplVar3, pplVar6 = pplVar2, pplVar6 != (long **)0x0 && pplVar8 != (long **)0x0)
    {
      iVar1 = (*param_2)(pplVar6,pplVar8,param_3);
      if (iVar1 < 1) {
        *pplVar9 = (long *)pplVar6;
        pplVar2 = (long **)*pplVar6;
        pplVar3 = pplVar8;
        pplVar9 = pplVar6;
      }
      else {
        *pplVar9 = (long *)pplVar8;
        pplVar2 = pplVar6;
        pplVar3 = (long **)*pplVar8;
        pplVar9 = pplVar8;
      }
    }
    if (pplVar6 == (long **)0x0) {
      pplVar6 = pplVar8;
    }
    *pplVar9 = (long *)pplVar6;
    param_1 = local_10[0];
  }
  return param_1;
}

