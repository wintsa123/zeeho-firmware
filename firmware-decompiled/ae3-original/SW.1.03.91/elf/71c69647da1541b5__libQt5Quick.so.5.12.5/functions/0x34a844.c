// 功能：功能未能确认；通过 *plVar4 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0034a844
// address: 0x34a844
// body: available
// range: 0x34a844-0x34a927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0034a844(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  double dVar6;
  double dVar7;
  undefined1 auVar8 [16];
  
  lVar1 = param_1 + 0x550;
  lVar3 = FUN_002375c8(lVar1);
  if (lVar3 != 0) {
    plVar4 = (long *)FUN_002375c8(lVar1);
    iVar2 = (**(code **)(*plVar4 + 0x60))();
    if ((iVar2 != 0) ||
       (*(int *)(*(long *)(param_1 + 0x590) + 0xc) != *(int *)(*(long *)(param_1 + 0x590) + 8))) {
      plVar4 = (long *)FUN_002375c8(lVar1);
      iVar2 = (**(code **)(*plVar4 + 0x60))();
      if (iVar2 == 0) {
        dVar7 = 0.0;
      }
      else {
        plVar4 = (long *)FUN_002375c8(lVar1);
        iVar2 = (**(code **)(*plVar4 + 0x60))();
        dVar7 = (double)FUN_0034a410(param_1,iVar2 + -1);
      }
      if (*(int *)(*(long *)(param_1 + 0x590) + 0xc) != *(int *)(*(long *)(param_1 + 0x590) + 8)) {
        puVar5 = (undefined8 *)FUN_0034e35c(param_1 + 0x590);
        dVar6 = (double)FUN_0034dd94(*puVar5);
        if (dVar7 < dVar6) {
          dVar7 = dVar6;
        }
      }
      dVar6 = (double)FUN_003492fc(param_1);
      dVar6 = dVar6 + dVar7;
      goto LAB_0034a86c;
    }
  }
  dVar6 = 0.0;
LAB_0034a86c:
  auVar8._8_8_ = 0;
  auVar8._0_8_ = dVar6;
  return auVar8;
}

