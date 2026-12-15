// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_0013305c
// address: 0x13305c
// body: available
// range: 0x13305c-0x133153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x133070 to 0x133034 FUN_00133034 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x133074 to 0x133048 FUN_00133048 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x133144 to 0x12c944 FUN_0012c944 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13314c to 0x12c9e8 FUN_0012c9e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013305c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,int param_4,
                 int param_5,undefined8 *param_6)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  
  if (param_4 != 0) {
    if (param_4 == 10) {
      puVar1 = (undefined8 *)param_6[1];
      if ((code *)*puVar1 == FUN_00133034) {
        if (puVar1[1] == 0) {
          *(undefined4 *)*param_6 = 0;
          return;
        }
      }
      else if (((code *)*puVar1 == FUN_00133048) && (puVar1[1] == 0)) {
        *(undefined4 *)*param_6 = 1;
        return;
      }
    }
    else {
      if (param_4 == 1) {
        param_6 = (undefined8 *)*param_6;
        if (param_5 == 1) {
          uVar3 = FUN_0012c694();
          *param_6 = uVar3;
          param_6[1] = param_2;
        }
        else if (param_5 == 2) {
          uVar2 = FUN_0012c6a4();
          *(undefined1 *)param_6 = uVar2;
        }
        else if (param_5 == 0) {
          uVar3 = FUN_0012c68c();
          *param_6 = uVar3;
        }
        return;
      }
      if (param_4 == 2) {
        if (param_5 == 0) {
          FUN_0012c944(param_3,*(undefined8 *)*param_6);
          return;
        }
        if (param_5 == 2) {
          FUN_0012c9e8(param_3,*(undefined1 *)*param_6);
          return;
        }
        return;
      }
    }
    return;
  }
  if (param_5 == 0) {
    FUN_00133034();
    return;
  }
  if (param_5 == 1) {
    FUN_00133048();
    return;
  }
  return;
}

