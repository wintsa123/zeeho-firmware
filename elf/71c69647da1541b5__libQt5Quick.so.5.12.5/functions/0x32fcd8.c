// 功能：功能未能确认；可见对 QEasingCurve 的调用。
// rea decompile_all
// name: FUN_0032fcd8
// address: 0x32fcd8
// body: available
// range: 0x32fcd8-0x330033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032fcd8(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  double dVar6;
  undefined8 uVar7;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0032ebac(param_1,*(undefined4 *)param_4[1]);
      return;
    case 1:
      FUN_0032ebe4(param_1,param_4[1]);
      return;
    case 2:
      FUN_0032ec10();
      return;
    case 3:
      FUN_0032ec28();
      return;
    case 4:
      FUN_0032ec40(param_1,*(undefined4 *)param_4[1]);
      return;
    case 5:
      FUN_0032ec78(param_1,param_4[1]);
      return;
    case 6:
      FUN_0032eca4(*(undefined8 *)param_4[1]);
      return;
    case 7:
      FUN_0032ecd8(*(undefined8 *)param_4[1]);
      return;
    case 8:
      FUN_0032ed0c(*(undefined8 *)param_4[1]);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if (pcVar4 == FUN_0032ebac) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar4 == FUN_0032ebe4) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else if (pcVar4 == FUN_0032ec10) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    else if (pcVar4 == FUN_0032ec28) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 3;
    }
    else if (pcVar4 == FUN_0032ec40) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 4;
    }
    else if (pcVar4 == FUN_0032ec78) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 5;
    }
    else if (pcVar4 == FUN_0032eca4) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 6;
    }
    else if (pcVar4 == FUN_0032ecd8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 7;
    }
    else {
      if (pcVar4 != FUN_0032ed0c) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 8;
    }
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 == 0xb) {
    piVar5 = (int *)*param_4;
    if (param_3 == 3) {
      iVar3 = FUN_002bec30();
    }
    else {
      iVar3 = -1;
    }
    goto LAB_0032fed4;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    param_4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      FUN_0032fa30(param_1,*(undefined4 *)param_4);
      return;
    case 1:
      FUN_0032fae8();
      return;
    case 2:
      FUN_0032fb58(param_1,*param_4);
      return;
    case 3:
      FUN_0032fb80(param_1,*param_4);
      return;
    case 4:
      FUN_0032fba8(param_1,*(undefined4 *)param_4);
      return;
    case 5:
      FUN_0032fbd8();
      return;
    case 6:
      FUN_0032fc44(param_1,*(undefined4 *)param_4);
      return;
    case 7:
      FUN_0032fc74(param_1,*(undefined4 *)param_4);
      return;
    case 8:
      FUN_0032fcb0(*param_4);
      return;
    default:
      return;
    }
  }
  piVar5 = (int *)*param_4;
  switch(param_3) {
  case 0:
    iVar3 = *(int *)(*(long *)(param_1 + 8) + 0xe0);
    goto LAB_0032fed4;
  case 1:
    FUN_0032fab8((QEasingCurve *)&local_8);
    uVar7 = *(undefined8 *)piVar5;
    *(undefined8 *)piVar5 = local_8;
    local_8 = uVar7;
    QEasingCurve::~QEasingCurve((QEasingCurve *)&local_8);
    break;
  case 2:
    uVar7 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x98);
    goto LAB_0032ff4c;
  case 3:
    uVar7 = *(undefined8 *)(*(long *)(param_1 + 8) + 0xa0);
LAB_0032ff4c:
    *(undefined8 *)piVar5 = uVar7;
    break;
  case 4:
    iVar3 = *(int *)(*(long *)(param_1 + 8) + 0xa8);
    goto LAB_0032fed4;
  case 5:
    uVar7 = *(undefined8 *)(*(long *)(param_1 + 8) + 0xb8);
    *(undefined8 *)piVar5 = *(undefined8 *)(*(long *)(param_1 + 8) + 0xb0);
    *(undefined8 *)(piVar5 + 2) = uVar7;
    break;
  case 6:
    dVar6 = *(double *)(*(long *)(param_1 + 8) + 0xc0);
    goto LAB_0032ff84;
  case 7:
    dVar6 = *(double *)(*(long *)(param_1 + 8) + 200);
LAB_0032ff84:
    iVar3 = (int)dVar6;
LAB_0032fed4:
    *piVar5 = iVar3;
    break;
  case 8:
    uVar7 = FUN_0032fc94();
    *(undefined8 *)piVar5 = uVar7;
  }
  return;
}

