// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0012fb7c
// address: 0x12fb7c
// body: available
// range: 0x12fb7c-0x12fd03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12fb94 to 0x12fb40 FUN_0012fb40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x12fb98 to 0x12fb54 FUN_0012fb54 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x12fb9c to 0x12fb68 FUN_0012fb68 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x12fcdc to 0x122dfc FUN_00122dfc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x12fcec to 0x122e1c FUN_00122e1c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x12fcfc to 0x122e3c FUN_00122e3c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012fb7c(undefined8 param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  
  if (param_2 == 0) {
    if (param_3 == 1) {
      FUN_0012fb54();
      return;
    }
    if (param_3 == 2) {
      FUN_0012fb68();
      return;
    }
    if (param_3 == 0) {
      FUN_0012fb40();
      return;
    }
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if (pcVar4 == FUN_0012fb40) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar4 == FUN_0012fb54) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else {
      if (pcVar4 != FUN_0012fb68) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 == 0xb) {
    param_4 = (undefined8 *)*param_4;
    if (param_3 - 4U < 2) {
      uVar2 = FUN_0012fa70();
    }
    else {
      uVar2 = 0xffffffff;
    }
    goto LAB_0012fc3c;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 3) {
      FUN_00122e1c(param_1,*(undefined4 *)param_4);
      return;
    }
    if (param_3 == 5) {
      FUN_00122e3c(param_1,*param_4);
      return;
    }
    if (param_3 == 1) {
      FUN_00122dfc(param_1,*(undefined4 *)param_4);
      return;
    }
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
  case 1:
    uVar2 = FUN_00122df4(param_1);
    break;
  case 2:
  case 3:
    uVar2 = FUN_00122e14(param_1);
    break;
  case 4:
  case 5:
    uVar3 = FUN_00122e34(param_1);
    *param_4 = uVar3;
  default:
    goto switchD_0012fc80_default;
  }
LAB_0012fc3c:
  *(undefined4 *)param_4 = uVar2;
switchD_0012fc80_default:
  return;
}

