// 功能：功能未能确认；可见对 QUrl 的调用。
// rea decompile_all
// name: FUN_0011b268
// address: 0x11b268
// body: available
// range: 0x11b268-0x11b6eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011b268(undefined8 param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined8 *local_10;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0011af30();
      return;
    case 1:
      FUN_0011af44();
      return;
    case 2:
      FUN_0011af58();
      return;
    case 3:
      FUN_0011af6c();
      return;
    case 4:
      FUN_0011af80();
      return;
    case 5:
      FUN_0011af94();
      return;
    case 6:
      FUN_0011afa8();
      return;
    case 7:
      FUN_0011afbc();
      return;
    case 8:
      FUN_0011afd0();
      return;
    case 9:
      FUN_0011afe4();
      return;
    case 10:
      FUN_0011aff8();
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if (pcVar4 == FUN_0011af30) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar4 == FUN_0011af44) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else if (pcVar4 == FUN_0011af58) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    else if (pcVar4 == FUN_0011af6c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 3;
    }
    else if (pcVar4 == FUN_0011af80) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 4;
    }
    else if (pcVar4 == FUN_0011af94) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 5;
    }
    else if (pcVar4 == FUN_0011afa8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 6;
    }
    else if (pcVar4 == FUN_0011afbc) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 7;
    }
    else if (pcVar4 == FUN_0011afd0) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 8;
    }
    else if (pcVar4 == FUN_0011afe4) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 9;
    }
    else {
      if (pcVar4 != FUN_0011aff8) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 10;
    }
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 == 0xb) {
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 4) {
LAB_0011b49c:
      uVar2 = FUN_0011bda8();
    }
    else if (param_3 == 8) {
      uVar2 = FUN_0011bbcc();
    }
    else {
      if (param_3 == 2) goto LAB_0011b49c;
      uVar2 = 0xffffffff;
    }
    goto LAB_0011b494;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      switch(param_3) {
      case 0:
        FUN_00111d90(param_1,*(undefined4 *)*param_4);
        return;
      case 1:
        FUN_001130f4();
        return;
      case 2:
        FUN_00112e20();
        return;
      case 3:
        FUN_00112f60();
        return;
      case 4:
        FUN_001121f4();
        return;
      case 5:
        FUN_001121b0();
        return;
      case 6:
        FUN_00111e1c(param_1,*(undefined4 *)*param_4);
        return;
      case 7:
        FUN_00112d2c();
        return;
      default:
        return;
      case 9:
        FUN_00112354();
        return;
      case 10:
        FUN_001123f4();
        return;
      case 0xb:
        FUN_0011249c();
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    switch(param_3) {
    case 6:
      FUN_00111e68();
      return;
    case 7:
      FUN_00112de8();
      return;
    default:
      return;
    case 9:
      FUN_001123bc();
      return;
    case 10:
      FUN_00112464();
      return;
    case 0xb:
      FUN_0011250c();
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar2 = FUN_00111d88();
    goto LAB_0011b494;
  case 1:
    FUN_001126a4(&local_8);
    goto LAB_0011b4ec;
  case 2:
    FUN_001130cc(&local_10);
    goto LAB_0011b514;
  case 3:
    FUN_00112964(&local_8);
    goto LAB_0011b4ec;
  case 4:
    FUN_00112110(&local_10);
LAB_0011b514:
    puVar1 = local_10;
    local_10 = &QListData::shared_null;
    local_8 = *param_4;
    *param_4 = puVar1;
    FUN_00113650();
    FUN_00113650(&local_10);
    break;
  case 5:
    FUN_00112160(&local_8);
LAB_0011b4ec:
    uVar3 = *param_4;
    *param_4 = local_8;
    local_8 = uVar3;
    QUrl::~QUrl((QUrl *)&local_8);
    break;
  case 6:
    uVar2 = FUN_00111e14();
LAB_0011b494:
    *(undefined4 *)param_4 = uVar2;
    break;
  case 7:
    FUN_00111e70(&local_10);
    puVar1 = local_10;
    local_10 = &QListData::shared_null;
    local_8 = *param_4;
    *param_4 = puVar1;
    FUN_00113614();
    FUN_00113614(&local_10);
    break;
  case 8:
    uVar3 = FUN_001129b0();
    *param_4 = uVar3;
    break;
  case 9:
    FUN_00111e98(&local_8);
    goto LAB_0011b5d0;
  case 10:
    FUN_00111ec0(&local_8);
    goto LAB_0011b5d0;
  case 0xb:
    FUN_00111eec(&local_8);
LAB_0011b5d0:
    uVar3 = *param_4;
    *param_4 = local_8;
    local_8 = uVar3;
    FUN_0010d074(&local_8);
  }
  return;
}

