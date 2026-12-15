// 功能：功能未能确认；函数体调用了 FUN_0012bef0。
// rea decompile_all
// name: FUN_0012c180
// address: 0x12c180
// body: available
// range: 0x12c180-0x12c26f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012c180(long param_1,long *param_2,long *param_3)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long extraout_x8;
  long *extraout_x9;
  long *extraout_x9_00;
  
  if (param_1 == 0 || param_2 == (long *)0x0) {
    return 1;
  }
  if ((param_2[4] == -1) && ((int)param_2[5] == -1)) {
    if ((long *)param_2[2] == param_2) {
      return 3;
    }
    lVar4 = param_2[3];
    *(long **)(lVar4 + 0x10) = (long *)param_2[2];
    *(long *)(param_2[2] + 0x18) = lVar4;
    param_2[2] = (long)param_2;
    *param_3 = param_1;
    return 0;
  }
  plVar1 = (long *)FUN_0012bef0(param_2[4],param_2[5],param_1);
  if (param_2 == plVar1) {
    plVar5 = (long *)param_2[2];
    lVar4 = *param_2;
    plVar1 = extraout_x9;
    if (param_2 == plVar5) {
      if (lVar4 == 0) {
        plVar5 = (long *)plVar5[1];
      }
      else {
        plVar5 = (long *)FUN_0012bef0(plVar5[4],plVar5[5]);
        plVar5[1] = *(long *)(extraout_x8 + 8);
        plVar1 = extraout_x9_00;
      }
    }
    else {
      lVar2 = param_2[5];
      plVar5[4] = param_2[4];
      plVar5[5] = lVar2;
      lVar2 = param_2[1];
      *plVar5 = lVar4;
      plVar5[1] = lVar2;
      plVar5[3] = param_2[3];
      *(long **)(param_2[3] + 0x10) = plVar5;
    }
    uVar3 = 0;
    *plVar1 = (long)plVar5;
  }
  else {
    uVar3 = 2;
  }
  return uVar3;
}

