// 功能：功能未能确认；通过 *plVar2 + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0035b120
// address: 0x35b120
// body: available
// range: 0x35b120-0x35b2cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0035b120(double param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined8 *local_10;
  undefined8 *puStack_8;
  
  if (*(int *)(param_2 + 0x71c) == 2) {
    dVar9 = *(double *)(param_2 + 0x2e0);
  }
  else {
    dVar9 = *(double *)(param_2 + 0x1d0);
  }
  FUN_003571b8(&local_10,param_2 + 0x590);
  FUN_003571e0(&puStack_8,param_2 + 0x590);
  plVar4 = (long *)0x0;
  dVar10 = 0.0;
  plVar3 = (long *)0x0;
  do {
    if (puStack_8 == local_10) {
      return plVar3;
    }
    plVar2 = (long *)*local_10;
    if ((int)plVar2[2] != -1) {
      dVar5 = (double)(**(code **)(*plVar2 + 0x10))(plVar2);
      dVar6 = (double)(**(code **)(*plVar2 + 0x20))(plVar2);
      if ((*(long *)(param_2 + 0x6b0) != 0) && (param_1 <= dVar5)) {
        dVar7 = (double)(**(code **)(*plVar2 + 0x18))(plVar2);
        dVar8 = (double)(**(code **)(**(long **)(param_2 + 0x6b0) + 0x20))();
        if (dVar7 <= dVar8 + param_1) {
          return plVar2;
        }
      }
      lVar1 = FUN_00361c1c(plVar2);
      if ((lVar1 != 0) && (0.0 < dVar9)) {
        dVar6 = (double)(**(code **)(*plVar2 + 0x28))(plVar2);
        if ((param_1 <= dVar5 + dVar6 * 0.5) && (dVar5 - dVar10 * 0.5 < param_1)) {
          plVar3 = plVar4;
        }
        dVar5 = (double)FUN_00361d5c(plVar2);
        dVar6 = (double)FUN_00362010(plVar2);
      }
      if ((param_1 <= dVar5 + (*(double *)(param_2 + 0x730) + dVar6) * 0.5) &&
         (dVar5 - (*(double *)(param_2 + 0x730) + dVar10) * 0.5 < param_1)) {
        plVar3 = plVar2;
      }
      dVar10 = (double)FUN_00362010(plVar2);
      plVar4 = plVar2;
    }
    local_10 = local_10 + 1;
  } while( true );
}

