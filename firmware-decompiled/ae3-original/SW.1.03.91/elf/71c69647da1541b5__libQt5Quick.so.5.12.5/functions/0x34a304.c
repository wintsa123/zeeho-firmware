// 功能：功能未能确认；函数体调用了 FUN_00350614、FUN_0034de44。
// rea decompile_all
// name: FUN_0034a304
// address: 0x34a304
// body: available
// range: 0x34a304-0x34a40f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34a328 to 0x34de44 FUN_0034de44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0034a304(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  double dVar8;
  double dVar9;
  undefined1 auVar10 [16];
  
  lVar5 = FUN_00350614();
  if (lVar5 != 0) {
LAB_0034a320:
    auVar10 = FUN_0034de44(lVar5);
    return auVar10;
  }
  if (*(int *)(*(long *)(param_1 + 0x590) + 0xc) == *(int *)(*(long *)(param_1 + 0x590) + 8)) {
    dVar9 = (double)FUN_00349314(param_1);
    iVar1 = *(int *)(param_1 + 0x730);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = param_2 / iVar1;
    }
    param_2 = param_2 - iVar2 * iVar1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x598);
    if (param_2 == iVar1) {
      plVar6 = (long *)FUN_0034e354();
      lVar5 = *plVar6;
      goto LAB_0034a320;
    }
    if (param_2 < iVar1) {
      iVar2 = *(int *)(param_1 + 0x730);
      iVar4 = 0;
      if (iVar2 != 0) {
        iVar4 = (iVar1 - param_2) / iVar2;
      }
      puVar7 = (undefined8 *)FUN_0034e354();
      dVar8 = (double)FUN_0034de44(*puVar7);
      dVar9 = (double)FUN_00349314(param_1);
      iVar3 = *(int *)(param_1 + 0x730);
      param_2 = (int)(dVar8 / dVar9) + (iVar3 - ((iVar1 - param_2) - iVar4 * iVar2));
      iVar1 = 0;
      if (iVar3 != 0) {
        iVar1 = param_2 / iVar3;
      }
      param_2 = param_2 - iVar1 * iVar3;
    }
    else {
      plVar6 = (long *)FUN_0034e35c(param_1 + 0x590);
      iVar1 = *(int *)(*plVar6 + 0x10);
      dVar8 = (double)FUN_0034de44();
      dVar9 = (double)FUN_00349314(param_1);
      iVar2 = *(int *)(param_1 + 0x730);
      param_2 = (int)(dVar8 / dVar9) + (param_2 - iVar1);
      iVar1 = 0;
      if (iVar2 != 0) {
        iVar1 = param_2 / iVar2;
      }
      param_2 = param_2 - iVar1 * iVar2;
    }
  }
  auVar10._0_8_ = (double)param_2 * dVar9;
  auVar10._8_8_ = 0;
  return auVar10;
}

