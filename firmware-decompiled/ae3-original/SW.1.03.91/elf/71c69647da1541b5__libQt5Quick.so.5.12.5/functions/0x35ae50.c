// 功能：功能未能确认；通过 *plVar3 + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0035ae50
// address: 0x35ae50
// body: available
// range: 0x35ae50-0x35af77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0035ae50(long param_1,int param_2)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  undefined1 auVar7 [16];
  undefined8 *local_8;
  
  plVar3 = (long *)FUN_00350614();
  if (plVar3 == (long *)0x0) {
    lVar4 = param_1 + 0x590;
    cVar1 = FUN_00229cac(lVar4);
    if (cVar1 == '\0') {
      if (param_2 < *(int *)(param_1 + 0x598)) {
        iVar2 = *(int *)(param_1 + 0x598) - param_2;
        if ((*(int *)(param_1 + 0x59c) == param_2) && (*(long **)(param_1 + 0x5a0) != (long *)0x0))
        {
          iVar2 = iVar2 + -1;
          dVar5 = (double)(**(code **)(**(long **)(param_1 + 0x5a0) + 0x20))();
          dVar5 = dVar5 + *(double *)(param_1 + 0x730);
        }
        else {
          dVar5 = 0.0;
        }
        FUN_00361bf4(&local_8,lVar4);
        dVar6 = (double)(**(code **)(*(long *)*local_8 + 0x10))();
        auVar7._8_8_ = 0;
        auVar7._0_8_ = (dVar6 - (*(double *)(param_1 + 0x728) + *(double *)(param_1 + 0x730)) *
                                (double)iVar2) - dVar5;
      }
      else {
        iVar2 = FUN_00350e4c(param_1);
        lVar4 = FUN_00229d28(lVar4);
        dVar5 = (double)(**(code **)(**(long **)(lVar4 + -8) + 0x18))();
        auVar7._8_8_ = 0;
        auVar7._0_8_ = dVar5 + *(double *)(param_1 + 0x730) +
                       (*(double *)(param_1 + 0x730) + *(double *)(param_1 + 0x728)) *
                       (double)((param_2 - iVar2) + -1);
      }
    }
    else {
      auVar7 = ZEXT816(0);
    }
  }
  else {
    auVar7 = (**(code **)(*plVar3 + 0x10))();
  }
  return auVar7;
}

