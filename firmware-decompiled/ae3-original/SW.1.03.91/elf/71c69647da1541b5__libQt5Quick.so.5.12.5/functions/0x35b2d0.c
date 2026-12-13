// 功能：功能未能确认；通过 *param_2 + 0xe8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0035b2d0
// address: 0x35b2d0
// body: available
// range: 0x35b2d0-0x35b3e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0035b2d0(double param_1,long *param_2)

{
  long *plVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  undefined1 auVar8 [16];
  undefined8 *local_8;
  
  lVar5 = FUN_0035b120();
  if (lVar5 != 0) {
    auVar8 = FUN_00361d5c();
    return auVar8;
  }
  plVar1 = param_2 + 0xb2;
  iVar4 = FUN_00229c8c(plVar1);
  if (iVar4 != 0) {
    FUN_00361bf4(&local_8,plVar1);
    dVar6 = (double)(**(code **)(*(long *)*local_8 + 0x10))();
    lVar5 = FUN_00229d28(plVar1);
    dVar7 = (double)(**(code **)(**(long **)(lVar5 + -8) + 0x10))();
    if (param_1 < dVar6) {
      dVar7 = (double)param_2[0xe5];
      iVar4 = FUN_00248730((dVar6 - param_1) / dVar7);
      auVar8._8_8_ = 0;
      auVar8._0_8_ = dVar6 - (double)iVar4 * dVar7;
      return auVar8;
    }
    if (dVar7 < param_1) {
      dVar6 = (double)param_2[0xe5];
      iVar4 = FUN_00248730((param_1 - dVar7) / dVar6);
      auVar2._8_8_ = 0;
      auVar2._0_8_ = dVar7 + (double)iVar4 * dVar6;
      return auVar2;
    }
  }
  dVar6 = (double)(**(code **)(*param_2 + 0xe8))(param_2);
  dVar7 = (double)param_2[0xe5];
  iVar4 = FUN_00248730((param_1 - dVar6) / dVar7);
  dVar6 = (double)(**(code **)(*param_2 + 0xe8))(param_2);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = dVar6 + (double)iVar4 * dVar7;
  return auVar3;
}

