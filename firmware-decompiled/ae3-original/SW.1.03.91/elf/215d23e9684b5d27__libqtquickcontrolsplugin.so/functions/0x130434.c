// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_00130434
// address: 0x130434
// body: available
// range: 0x130434-0x1306ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00130434(undefined8 param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_00130394();
      return;
    case 1:
      FUN_001303a8();
      return;
    case 2:
      FUN_001303bc();
      return;
    case 3:
      FUN_001303d0();
      return;
    case 4:
      FUN_001303e4();
      return;
    case 5:
      FUN_001303f8();
      return;
    case 6:
      FUN_0013040c();
      return;
    case 7:
      FUN_00130420();
      return;
    case 8:
      FUN_00123dc8();
      return;
    case 9:
      FUN_00123dd4();
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if (pcVar4 == FUN_00130394) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar4 == FUN_001303a8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else if (pcVar4 == FUN_001303bc) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    else if (pcVar4 == FUN_001303d0) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 3;
    }
    else if (pcVar4 == FUN_001303e4) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 4;
    }
    else if (pcVar4 == FUN_001303f8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 5;
    }
    else if (pcVar4 == FUN_0013040c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 6;
    }
    else {
      if (pcVar4 != FUN_00130420) {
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
    if (param_2 != 2) {
      return;
    }
    param_4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 1:
      FUN_00123ad8(*param_4);
      return;
    case 2:
      FUN_00123b68(*param_4);
      return;
    case 3:
      FUN_00123bc8(*param_4);
      return;
    case 4:
      FUN_00123c28(param_1,*(undefined4 *)param_4);
      return;
    case 5:
      FUN_00123c88(*param_4);
      return;
    case 6:
      FUN_00123ccc();
      return;
    case 7:
      FUN_00123d54();
      return;
    default:
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    FUN_00123e7c(&local_8);
    goto LAB_00130608;
  case 1:
    uVar3 = FUN_00123ad0();
    break;
  case 2:
    uVar3 = FUN_00123b60();
    break;
  case 3:
    uVar3 = FUN_00123bc0();
    break;
  case 4:
    uVar2 = FUN_00123c20();
    *(undefined4 *)param_4 = uVar2;
    return;
  case 5:
    uVar3 = FUN_00123c80();
    break;
  case 6:
    FUN_00123ca0(&local_8);
    goto LAB_00130608;
  case 7:
    FUN_00123d28(&local_8);
LAB_00130608:
    uVar3 = *param_4;
    *param_4 = local_8;
    local_8 = uVar3;
    FUN_001178b8(&local_8);
  default:
    goto switchD_00130460_default;
  }
  *param_4 = uVar3;
switchD_00130460_default:
  return;
}

