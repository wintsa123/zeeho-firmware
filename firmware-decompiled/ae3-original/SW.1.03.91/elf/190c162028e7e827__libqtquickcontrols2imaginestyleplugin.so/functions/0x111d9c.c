// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_00111d9c
// address: 0x111d9c
// body: available
// range: 0x111d9c-0x111f7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90bbd5e9c28b1d674f5996a24f2f19406c0301198f775be0eff18822263e3a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x111dc0 to 0x111cfc FUN_00111cfc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x111dc4 to 0x111d10 FUN_00111d10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x111dc8 to 0x111d24 FUN_00111d24 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x111dcc to 0x111d38 FUN_00111d38 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x111dd0 to 0x111d4c FUN_00111d4c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x111dd4 to 0x111d60 FUN_00111d60 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x111dd8 to 0x111d74 FUN_00111d74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x111ddc to 0x111d88 FUN_00111d88 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00111d9c(undefined8 param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_00111cfc();
      return;
    case 1:
      FUN_00111d10();
      return;
    case 2:
      FUN_00111d24();
      return;
    case 3:
      FUN_00111d38();
      return;
    case 4:
      FUN_00111d4c();
      return;
    case 5:
      FUN_00111d60();
      return;
    case 6:
      FUN_00111d74();
      return;
    case 7:
      FUN_00111d88();
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar1;
    if (pcVar3 == FUN_00111cfc) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar3 == FUN_00111d10) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else if (pcVar3 == FUN_00111d24) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    else if (pcVar3 == FUN_00111d38) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 3;
    }
    else if (pcVar3 == FUN_00111d4c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 4;
    }
    else if (pcVar3 == FUN_00111d60) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 5;
    }
    else if (pcVar3 == FUN_00111d74) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 6;
    }
    else {
      if (pcVar3 != FUN_00111d88) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 7;
    }
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 != 1) {
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar4 = FUN_0010e138();
    break;
  case 1:
    uVar4 = FUN_0010e14c();
    break;
  case 2:
    uVar4 = FUN_0010e160();
    break;
  case 3:
    uVar4 = FUN_0010e174();
    break;
  case 4:
    uVar4 = FUN_0010e188();
    break;
  case 5:
    uVar4 = FUN_0010e19c();
    break;
  case 6:
    uVar4 = FUN_0010e1b0();
    break;
  case 7:
    uVar4 = FUN_0010e1c4();
    break;
  default:
    goto switchD_00111f28_default;
  }
  *param_4 = uVar4;
switchD_00111f28_default:
  return;
}

