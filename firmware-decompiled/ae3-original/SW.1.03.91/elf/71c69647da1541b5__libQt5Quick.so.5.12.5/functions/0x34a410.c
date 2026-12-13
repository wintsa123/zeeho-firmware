// 功能：功能未能确认；函数体调用了 FUN_00350614、FUN_0034dd94。
// rea decompile_all
// name: FUN_0034a410
// address: 0x34a410
// body: available
// range: 0x34a410-0x34a563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34a43c to 0x34dd94 FUN_0034dd94 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0034a410(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined1 auVar11 [16];
  
  lVar3 = FUN_00350614();
  if (lVar3 != 0) {
LAB_0034a430:
    auVar11 = FUN_0034dd94(lVar3);
    return auVar11;
  }
  if (*(int *)(*(long *)(param_1 + 0x590) + 0xc) == *(int *)(*(long *)(param_1 + 0x590) + 8)) {
    dVar7 = (double)FUN_003492fc(param_1);
    iVar1 = 0;
    if (*(int *)(param_1 + 0x730) != 0) {
      iVar1 = param_2 / *(int *)(param_1 + 0x730);
    }
    dVar7 = (double)iVar1 * dVar7;
  }
  else {
    if (param_2 == *(int *)(param_1 + 0x598)) {
      plVar4 = (long *)FUN_0034e354();
      lVar3 = *plVar4;
      goto LAB_0034a430;
    }
    if (param_2 < *(int *)(param_1 + 0x598)) {
      puVar5 = (undefined8 *)FUN_0034e354();
      uVar6 = *puVar5;
      dVar7 = (double)FUN_0034de44(uVar6);
      dVar8 = (double)FUN_00349314(param_1);
      iVar1 = *(int *)(param_1 + 0x730);
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = ((iVar1 - (int)(dVar7 / dVar8)) + -1 + (*(int *)(param_1 + 0x598) - param_2)) /
                iVar1;
      }
      dVar7 = (double)FUN_0034dd94(uVar6);
      dVar8 = (double)FUN_003492fc(param_1);
      dVar7 = dVar7 - dVar8 * (double)iVar2;
    }
    else {
      plVar4 = (long *)FUN_0034e35c(param_1 + 0x590);
      lVar3 = *plVar4;
      iVar1 = *(int *)(lVar3 + 0x10);
      dVar8 = (double)FUN_0034de44(lVar3);
      dVar9 = (double)FUN_00349314(param_1);
      iVar2 = *(int *)(param_1 + 0x730);
      dVar7 = (double)FUN_0034dd94(lVar3);
      dVar10 = (double)FUN_003492fc(param_1);
      dVar7 = dVar7 + dVar10 * (double)(int)((double)(int)(dVar8 + dVar9 * (double)(param_2 - iVar1)
                                                          ) / ((double)iVar2 * dVar9));
    }
  }
  auVar11._8_8_ = 0;
  auVar11._0_8_ = dVar7;
  return auVar11;
}

