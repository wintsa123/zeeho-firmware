// 功能：功能未能确认；可见对 mpg123_tellframe_64 的调用。
// rea decompile_all
// name: mpg123_seek_frame_64
// address: 0x10e800
// body: available
// range: 0x10e800-0x10e8bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10e874 to 0x104b20 mpg123_tellframe_64 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long mpg123_seek_frame_64(long param_1,long param_2,int param_3)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    return -1;
  }
  iVar1 = FUN_0010de40();
  if (iVar1 < 0) {
    return (long)iVar1;
  }
  if (param_3 == 1) {
    param_2 = param_2 + *(long *)(param_1 + 0x4ec0);
  }
  else if (param_3 == 2) {
    if (*(long *)(param_1 + 0x4f48) < 1) {
      uVar3 = 0x13;
      goto LAB_0010e89c;
    }
    param_2 = *(long *)(param_1 + 0x4f48) - param_2;
  }
  else if (param_3 != 0) {
    uVar3 = 0x14;
LAB_0010e89c:
    *(undefined4 *)(param_1 + 0x71c8) = uVar3;
    return -1;
  }
  if (param_2 < 0) {
    param_2 = 0;
  }
  FUN_00107c08(param_1,param_2);
  iVar1 = FUN_0010de68(param_1);
  if ((long)iVar1 < 0) {
    return (long)iVar1;
  }
  lVar2 = mpg123_tellframe_64(param_1);
  return lVar2;
}

