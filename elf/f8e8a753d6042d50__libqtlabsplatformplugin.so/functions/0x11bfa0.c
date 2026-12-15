// 功能：功能未能确认；可见对 QUrl 的调用。
// rea decompile_all
// name: FUN_0011bfa0
// address: 0x11bfa0
// body: available
// range: 0x11bfa0-0x11c22b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011bfa0(undefined8 param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0011bf3c(param_1);
      return;
    case 1:
      FUN_0011bf50(param_1);
      return;
    case 2:
      FUN_0011bf64(param_1);
      return;
    case 3:
      FUN_0011bf78(param_1);
      return;
    case 4:
      FUN_0011bf8c(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if (pcVar4 == FUN_0011bf3c) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar4 == FUN_0011bf50) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else if (pcVar4 == FUN_0011bf64) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    else if (pcVar4 == FUN_0011bf78) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 3;
    }
    else {
      if (pcVar4 != FUN_0011bf8c) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 4;
    }
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      switch(param_3) {
      case 0:
        FUN_00113abc(param_1);
        return;
      case 1:
        FUN_00113a6c(param_1);
        return;
      case 2:
        FUN_00113b2c(param_1,*(undefined4 *)*param_4);
        return;
      case 3:
        FUN_00113bac(param_1);
        return;
      case 4:
        FUN_00113c80(param_1);
        return;
      default:
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    if (param_3 == 3) {
      FUN_00113c1c();
      return;
    }
    if (param_3 == 4) {
      FUN_00113cf0();
      return;
    }
    if (param_3 == 2) {
      FUN_00113b78();
      return;
    }
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    FUN_001139e4(&local_8,param_1);
    break;
  case 1:
    FUN_00113a10(&local_8,param_1);
    break;
  case 2:
    uVar2 = FUN_00113b24(param_1);
    *(undefined4 *)param_4 = uVar2;
    return;
  case 3:
    FUN_00113b80(&local_8,param_1);
    goto LAB_0011c158;
  case 4:
    FUN_00113c54(&local_8,param_1);
LAB_0011c158:
    uVar3 = *param_4;
    *param_4 = local_8;
    local_8 = uVar3;
    FUN_0010d074(&local_8);
  default:
    goto switchD_0011bfd0_default;
  }
  uVar3 = *param_4;
  *param_4 = local_8;
  local_8 = uVar3;
  QUrl::~QUrl((QUrl *)&local_8);
switchD_0011bfd0_default:
  return;
}

