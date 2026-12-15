// 功能：功能未能确认；可见对 FcNameGetConstant、FcNameGetObjectType 的调用。
// rea decompile_all
// name: FUN_0011fac4
// address: 0x11fac4
// body: available
// range: 0x11fac4-0x11fc4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11fb20 to 0x11fa10 FUN_0011fa10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11fbb0 to 0x11f8b8 FUN_0011f8b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011fac4(undefined8 param_1,undefined2 *param_2,undefined4 param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
LAB_0011fae8:
  if (param_2 == (undefined2 *)0x0) {
switchD_0011fb04_caseD_8:
    return;
  }
  switch(*param_2) {
  case 0:
  case 1:
    uVar3 = 2;
    break;
  case 2:
    uVar3 = 3;
    break;
  case 3:
    uVar3 = 5;
    break;
  case 4:
    uVar3 = 9;
    break;
  case 5:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
    uVar3 = 4;
    break;
  case 6:
    uVar3 = 6;
    break;
  case 7:
    uVar3 = 8;
    break;
  default:
    goto switchD_0011fb04_caseD_8;
  case 9:
    uVar2 = FUN_0011a058(*(undefined4 *)(param_2 + 4));
    goto LAB_0011fb68;
  case 10:
    lVar1 = FcNameGetConstant(*(undefined8 *)(param_2 + 4));
    if (lVar1 == 0) {
      FUN_0011f8b8(param_1,1,"invalid constant used : %s",*(undefined8 *)(param_2 + 4));
      return;
    }
    uVar2 = *(undefined8 *)(lVar1 + 8);
LAB_0011fb68:
    lVar1 = FcNameGetObjectType(uVar2);
    if (lVar1 == 0) {
      return;
    }
    uVar3 = *(undefined4 *)(lVar1 + 8);
    break;
  case 0x13:
    FUN_0011fac4(param_1,*(undefined8 *)(param_2 + 4),4);
    FUN_0011fac4(param_1,*(undefined8 *)(*(long *)(param_2 + 8) + 8),param_3);
    param_2 = *(undefined2 **)(*(long *)(param_2 + 8) + 0x10);
    goto LAB_0011fae8;
  case 0x14:
  case 0x15:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x24:
    FUN_0011fac4(param_1,*(undefined8 *)(param_2 + 4),param_3);
    param_2 = *(undefined2 **)(param_2 + 8);
    goto LAB_0011fae8;
  case 0x23:
    FUN_0011fa10(param_1,4,param_3);
    param_2 = *(undefined2 **)(param_2 + 4);
    param_3 = 4;
    goto LAB_0011fae8;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
    goto switchD_0011fb04_caseD_25;
  }
  FUN_0011fa10(param_1,uVar3,param_3);
  return;
switchD_0011fb04_caseD_25:
  FUN_0011fa10(param_1,2,param_3);
  param_2 = *(undefined2 **)(param_2 + 4);
  param_3 = 2;
  goto LAB_0011fae8;
}

