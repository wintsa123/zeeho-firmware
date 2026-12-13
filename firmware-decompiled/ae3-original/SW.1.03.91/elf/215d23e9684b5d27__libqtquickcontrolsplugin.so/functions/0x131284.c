// 功能：功能未能确认；可见对 QUrl 的调用。
// rea decompile_all
// name: FUN_00131284
// address: 0x131284
// body: available
// range: 0x131284-0x131487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00131284(undefined8 param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_00131248(param_1);
      return;
    case 1:
      FUN_0013125c(param_1);
      return;
    case 2:
      FUN_00131270(param_1);
      return;
    case 3:
      goto switchD_001312b8_caseD_3;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if (pcVar5 == FUN_00131248) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar5 == FUN_0013125c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 1;
    }
    else {
      if (pcVar5 != FUN_00131270) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 2;
    }
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    if (param_3 == 1) {
      FUN_00126548(param_1,*param_4);
      return;
    }
    if (param_3 == 2) {
      FUN_001257b8();
      return;
    }
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    FUN_00125690((QUrl *)&local_8,param_1);
    uVar4 = *param_4;
    *param_4 = local_8;
    local_8 = uVar4;
    QUrl::~QUrl((QUrl *)&local_8);
    return;
  case 1:
    FUN_00125760(&local_8,param_1);
    goto LAB_001313e8;
  case 2:
    FUN_0012578c(&local_8,param_1);
LAB_001313e8:
    uVar4 = *param_4;
    *param_4 = local_8;
    local_8 = uVar4;
    FUN_001178b8(&local_8);
    return;
  case 3:
    uVar4 = FUN_00125840(param_1);
    goto LAB_00131420;
  case 4:
    uVar4 = FUN_00125864(param_1);
LAB_00131420:
    *param_4 = uVar4;
    return;
  case 5:
    uVar2 = FUN_001254ac(param_1);
    break;
  case 6:
    uVar2 = FUN_0012551c(param_1);
    break;
  case 7:
    uVar2 = FUN_00125528(param_1);
    break;
  default:
    goto switchD_001312b8_default;
  }
  *(undefined1 *)param_4 = uVar2;
switchD_001312b8_default:
  return;
switchD_001312b8_caseD_3:
  uVar4 = FUN_00125a88(param_1,param_4[1],param_4[2],*(undefined8 *)param_4[3]);
  if ((undefined8 *)*param_4 == (undefined8 *)0x0) {
    return;
  }
  *(undefined8 *)*param_4 = uVar4;
  return;
}

