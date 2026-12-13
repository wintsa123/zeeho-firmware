// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0010cf80
// address: 0x10cf80
// body: available
// range: 0x10cf80-0x10d1f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d5ba794860f27918883eac3a5118cae76ed5c6d6193a054b2f6817290904e6f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010cf80(undefined8 param_1,int param_2,undefined4 param_3,long *param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined4 local_10;
  undefined8 local_c;
  undefined2 local_4;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0010ce68(*(undefined8 *)param_4[1]);
      return;
    case 1:
      FUN_0010ce98(*(undefined8 *)param_4[1]);
      return;
    case 2:
      FUN_0010cec8(*(undefined8 *)param_4[1]);
      return;
    case 3:
      FUN_0010cef8(*(undefined8 *)param_4[1]);
      return;
    case 4:
      FUN_0010cf28(*(undefined8 *)param_4[1]);
      return;
    case 5:
      FUN_0010cf58(param_1,param_4[1]);
      return;
    case 6:
      FUN_0010b614();
      return;
    case 7:
      FUN_0010b630(*(undefined8 *)param_4[1],param_1,param_4[2]);
      return;
    case 8:
      FUN_0010b1e8();
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar3 = (undefined8 *)param_4[1];
    pcVar2 = (code *)*puVar3;
    if (pcVar2 == FUN_0010ce68) {
      if (puVar3[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar2 == FUN_0010ce98) {
      if (puVar3[1] != 0) {
        return;
      }
      uVar1 = 1;
    }
    else if (pcVar2 == FUN_0010cec8) {
      if (puVar3[1] != 0) {
        return;
      }
      uVar1 = 2;
    }
    else if (pcVar2 == FUN_0010cef8) {
      if (puVar3[1] != 0) {
        return;
      }
      uVar1 = 3;
    }
    else if (pcVar2 == FUN_0010cf28) {
      if (puVar3[1] != 0) {
        return;
      }
      uVar1 = 4;
    }
    else {
      if (pcVar2 != FUN_0010cf58) {
        return;
      }
      if (puVar3[1] != 0) {
        return;
      }
      uVar1 = 5;
    }
    *(undefined4 *)*param_4 = uVar1;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    puVar3 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      FUN_0010b060(*puVar3);
      return;
    case 1:
      FUN_0010b0b0(*puVar3);
      return;
    case 2:
      FUN_0010b100(*puVar3);
      return;
    case 3:
      FUN_0010b150(*puVar3);
      return;
    case 4:
      FUN_0010b1a0(*puVar3);
      return;
    case 5:
      FUN_0010b22c();
      return;
    default:
      return;
    }
  }
  puVar3 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar4 = FUN_0010b058();
    break;
  case 1:
    uVar4 = FUN_0010b0a8();
    break;
  case 2:
    uVar4 = FUN_0010b0f8();
    break;
  case 3:
    uVar4 = FUN_0010b148();
    break;
  case 4:
    uVar4 = FUN_0010b198();
    break;
  case 5:
    FUN_0010b208(&local_10);
    *(undefined4 *)puVar3 = local_10;
    *(undefined8 *)((long)puVar3 + 4) = local_c;
    *(undefined2 *)((long)puVar3 + 0xc) = local_4;
  default:
    goto switchD_0010cfac_default;
  }
  *puVar3 = uVar4;
switchD_0010cfac_default:
  return;
}

