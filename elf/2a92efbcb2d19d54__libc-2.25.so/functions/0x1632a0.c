// 功能：功能未能确认；检查条件 param_2 == 0x20。
// rea decompile_all
// name: FUN_001632a0
// address: 0x1632a0
// body: available
// range: 0x1632a0-0x163417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001632a0(long param_1,int param_2,int param_3)

{
  bool bVar1;
  long lVar2;
  int *piVar3;
  long lVar4;
  int aiStack_40 [13];
  int aiStack_c [3];
  
  if (param_2 == 0x20) {
    piVar3 = (int *)&UNK_00216ef8;
  }
  else if (param_2 == 0x30) {
    piVar3 = (int *)&UNK_00216f38;
  }
  else {
    piVar3 = aiStack_40;
    lVar4 = 0xf;
    do {
      piVar3[lVar4] = param_2;
      bVar1 = lVar4 != 0;
      lVar4 = lVar4 + -1;
    } while (bVar1);
  }
  if (param_3 < 0x10) {
    lVar4 = 0;
  }
  else {
    lVar4 = 0;
    do {
      lVar2 = *(long *)(param_1 + 0xd8);
      param_3 = param_3 + -0x10;
      if (lVar2 - 0x243db0U < 0xbd0) {
        lVar2 = (**(code **)(lVar2 + 0x38))(param_1,piVar3,0x10);
      }
      else {
        FUN_0016a2d8();
        lVar2 = (**(code **)(lVar2 + 0x38))(param_1,piVar3,0x10);
      }
      lVar4 = lVar4 + lVar2;
      if (lVar2 != 0x10) {
        return lVar4;
      }
    } while (0xf < param_3);
  }
  if (param_3 < 1) {
    return lVar4;
  }
  lVar2 = *(long *)(param_1 + 0xd8);
  if (0xbcf < lVar2 - 0x243db0U) {
    FUN_0016a2d8();
  }
  lVar2 = (**(code **)(lVar2 + 0x38))(param_1,piVar3,(long)param_3);
  return lVar4 + lVar2;
}

