// 功能：功能未能确认；检查条件 param_2 == 1。
// rea decompile_all
// name: FUN_0011fa10
// address: 0x11fa10
// body: available
// range: 0x11fa10-0x11fac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11fa94 to 0x11f8b8 FUN_0011f8b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011fa10(undefined8 param_1,int param_2,ulong param_3)

{
  int iVar1;
  
  iVar1 = (int)param_3;
  if (param_2 == 1) {
    if (iVar1 == 1) {
      return;
    }
    if (iVar1 == 2) {
      return;
    }
    param_2 = 2;
  }
  else if (iVar1 == 1) {
    param_3 = 2;
    if (param_2 == 2) {
      return;
    }
  }
  else {
    if (param_2 == iVar1) {
      return;
    }
    if (param_2 == 8 && iVar1 == 3) {
      return;
    }
  }
  iVar1 = (int)param_3;
  if ((((param_2 == 3 && iVar1 == 8) || (param_2 == 2 && iVar1 == 9)) || (iVar1 == -1)) ||
     (param_2 == -1)) {
    return;
  }
  FUN_0011f608();
  FUN_0011f608(param_3 & 0xffffffff);
  FUN_0011f8b8(param_1,1,"saw %s, expected %s");
  return;
}

