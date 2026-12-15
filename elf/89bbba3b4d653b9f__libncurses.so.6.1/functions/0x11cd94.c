// 功能：功能未能确认；可见对 _nc_setupterm、noecho_sp 的调用。
// rea decompile_all
// name: restartterm_sp
// address: 0x11cd94
// body: available
// range: 0x11cd94-0x11ce63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 restartterm_sp(long param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = _nc_setupterm(param_2,param_3,param_4,0);
  if ((iVar3 != 0) || (param_1 == 0)) {
    return 0xffffffff;
  }
  iVar3 = *(int *)(param_1 + 0x308);
  iVar1 = *(int *)(param_1 + 0x300);
  iVar2 = *(int *)(param_1 + 0x304);
  if (*(int *)(param_1 + 0x30c) == 0) {
    noecho_sp(param_1);
  }
  else {
    echo_sp(param_1);
  }
  if (iVar3 == 0) {
    if (iVar2 != 0) {
      nocbreak_sp(param_1);
      raw_sp(param_1);
      goto LAB_0011ce18;
    }
    nocbreak_sp(param_1);
  }
  else {
    cbreak_sp();
  }
  noraw_sp(param_1);
LAB_0011ce18:
  if (iVar1 == 0) {
    nonl_sp(param_1);
  }
  else {
    nl_sp();
  }
  reset_prog_mode_sp(param_1);
  _nc_update_screensize(param_1);
  return 0;
}

