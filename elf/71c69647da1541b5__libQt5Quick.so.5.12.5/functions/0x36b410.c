// 功能：功能未能确认；可见对 fmod 的调用。
// rea decompile_all
// name: FUN_0036b410
// address: 0x36b410
// body: available
// range: 0x36b410-0x36b4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x36b4dc to 0x2169e0 <EXTERNAL>::fmod (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0036b410(double param_1,long param_2)

{
  long lVar1;
  double dVar2;
  undefined1 auVar3 [16];
  undefined8 extraout_var;
  undefined1 auVar4 [16];
  double dVar5;
  
  lVar1 = FUN_002375c8(param_2 + 0x2f8);
  if (((lVar1 == 0) || (param_1 < 0.0)) || ((double)*(int *)(param_2 + 0x3a0) <= param_1)) {
    dVar5 = -1.0;
  }
  else {
    if (((*(byte *)(param_2 + 0x1b8) >> 3 & 1) == 0) ||
       ((*(int *)(param_2 + 0x398) == 0 && (*(int *)(param_2 + 0x3b8) == 0)))) {
      dVar5 = 0.0;
    }
    else {
      dVar5 = *(double *)(param_2 + 0x388);
    }
    dVar2 = fmod(param_1 + *(double *)(param_2 + 0x198),(double)*(int *)(param_2 + 0x3a0));
    dVar2 = dVar2 / (double)*(int *)(param_2 + 0x3a0);
    if ((*(int *)(param_2 + 0x2d4) == -1) ||
       (*(int *)(param_2 + 0x3a0) <= *(int *)(param_2 + 0x2d4))) {
      auVar4._0_8_ = fmod(dVar2 + dVar5,1.0);
      auVar4._8_8_ = extraout_var;
      return auVar4;
    }
    dVar5 = fmod(dVar5 / *(double *)(param_2 + 0x1a8) + dVar2,1.0);
    dVar5 = dVar5 * *(double *)(param_2 + 0x1a8);
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = dVar5;
  return auVar3;
}

