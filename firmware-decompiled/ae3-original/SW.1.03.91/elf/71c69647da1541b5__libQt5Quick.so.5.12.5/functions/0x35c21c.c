// 功能：功能未能确认；通过 *plVar6 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0035c21c
// address: 0x35c21c
// body: available
// range: 0x35c21c-0x35c3a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0035c21c(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  char cVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  double dVar10;
  
  lVar7 = param_1 + 0x590;
  lVar1 = param_1 + 0x550;
  cVar3 = FUN_00229cac(lVar7);
  if (cVar3 == '\0') {
    iVar4 = FUN_00229c8c(lVar7);
    iVar5 = 0;
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      plVar6 = (long *)FUN_00229cc4(lVar7,iVar4);
      lVar8 = *plVar6;
      if (*(int *)(lVar8 + 0x10) != -1) {
        plVar6 = (long *)FUN_002375c8(lVar1);
        iVar4 = (**(code **)(*plVar6 + 0x60))();
        iVar4 = iVar4 - (*(int *)(lVar8 + 0x10) + 1 + iVar5);
        if (iVar4 != -0x80000000) goto LAB_0035c2c8;
        break;
      }
      iVar5 = iVar5 + (*(byte *)(*(long *)(lVar8 + 0x50) + 0x20) >> 1 & 1);
    }
    plVar6 = (long *)FUN_002375c8(lVar1);
    iVar4 = (**(code **)(*plVar6 + 0x60))();
LAB_0035c2c8:
    lVar7 = FUN_00229d28(lVar7);
    auVar9 = (**(code **)(**(long **)(lVar7 + -8) + 0x18))();
    dVar10 = auVar9._0_8_;
    if (0 < iVar4) {
      auVar9._8_8_ = 0;
      auVar9._0_8_ = dVar10 + (*(double *)(param_1 + 0x728) + *(double *)(param_1 + 0x730)) *
                              (double)iVar4;
    }
  }
  else {
    lVar7 = FUN_002375c8(lVar1);
    if (lVar7 != 0) {
      plVar6 = (long *)FUN_002375c8(lVar1);
      iVar5 = (**(code **)(*plVar6 + 0x60))();
      if (iVar5 != 0) {
        plVar6 = (long *)FUN_002375c8(lVar1);
        iVar5 = (**(code **)(*plVar6 + 0x60))();
        dVar10 = *(double *)(param_1 + 0x728);
        plVar6 = (long *)FUN_002375c8(lVar1);
        iVar4 = (**(code **)(*plVar6 + 0x60))();
        auVar2._8_8_ = 0;
        auVar2._0_8_ = (double)(iVar4 + -1) * *(double *)(param_1 + 0x730) + dVar10 * (double)iVar5;
        return auVar2;
      }
    }
    auVar9 = ZEXT816(0);
  }
  return auVar9;
}

