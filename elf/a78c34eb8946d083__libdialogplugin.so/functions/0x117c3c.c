// 功能：功能未能确认；可见对 QFont::QFont、QFont 的调用。
// rea decompile_all
// name: FUN_00117c3c
// address: 0x117c3c
// body: available
// range: 0x117c3c-0x117f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 71a9489cdda4d031d742f1c20eb834bd96d2cdb2c4a930c18e78d24c79bf44dc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00117c3c(long *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  QFont *pQVar5;
  undefined1 *puVar6;
  code *pcVar7;
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_00117bb0();
      return;
    case 1:
      FUN_00117bc4();
      return;
    case 2:
      FUN_00117bd8();
      return;
    case 3:
      FUN_00117bec();
      return;
    case 4:
      FUN_00117c00();
      return;
    case 5:
      FUN_00117c14();
      return;
    case 6:
      FUN_00117c28();
      return;
    case 7:
      (**(code **)(*param_1 + 0x68))(param_1,*(undefined1 *)param_4[1]);
      return;
    case 8:
      (**(code **)(*param_1 + 0x70))(param_1,*(undefined4 *)param_4[1]);
      return;
    case 9:
      (**(code **)(*param_1 + 0x78))(param_1,param_4[1]);
      return;
    case 10:
      puVar6 = (undefined1 *)param_4[1];
switchD_00117f0c_caseD_4:
      FUN_0010e06c(param_1,puVar6);
      return;
    case 0xb:
      puVar6 = (undefined1 *)param_4[1];
switchD_00117f0c_caseD_5:
      FUN_0010e010(param_1,puVar6);
      return;
    case 0xc:
      puVar6 = (undefined1 *)param_4[1];
      break;
    case 0xd:
      puVar6 = (undefined1 *)param_4[1];
switchD_00117f0c_caseD_1:
      FUN_0010e0f4(param_1,*puVar6);
      return;
    case 0xe:
      puVar6 = (undefined1 *)param_4[1];
switchD_00117f0c_caseD_2:
      FUN_0010e124(param_1,*puVar6);
      return;
    case 0xf:
      puVar6 = (undefined1 *)param_4[1];
switchD_00117f0c_caseD_3:
      FUN_0010e154(param_1,*puVar6);
      return;
    case 0x10:
      (**(code **)(*param_1 + 0x80))();
      return;
    default:
      return;
    }
switchD_00117f0c_caseD_0:
    FUN_0010e0c4(param_1,*puVar6);
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar7 = (code *)*puVar1;
    if (pcVar7 == FUN_00117bb0) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar7 == FUN_00117bc4) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 1;
    }
    else if (pcVar7 == FUN_00117bd8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 2;
    }
    else if (pcVar7 == FUN_00117bec) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 3;
    }
    else if (pcVar7 == FUN_00117c00) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 4;
    }
    else if (pcVar7 == FUN_00117c14) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 5;
    }
    else {
      if (pcVar7 != FUN_00117c28) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 6;
    }
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    puVar6 = (undefined1 *)*param_4;
    switch(param_3) {
    case 0:
      goto switchD_00117f0c_caseD_0;
    case 1:
      goto switchD_00117f0c_caseD_1;
    case 2:
      goto switchD_00117f0c_caseD_2;
    case 3:
      goto switchD_00117f0c_caseD_3;
    case 4:
      goto switchD_00117f0c_caseD_4;
    case 5:
      goto switchD_00117f0c_caseD_5;
    default:
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar2 = FUN_0010dfe0();
    break;
  case 1:
    uVar2 = FUN_0010dfec();
    break;
  case 2:
    uVar2 = FUN_0010dff8();
    break;
  case 3:
    uVar2 = FUN_0010e004();
    break;
  case 4:
    pQVar5 = (QFont *)(param_1 + 0xe);
    goto LAB_00117ea4;
  case 5:
    pQVar5 = (QFont *)(param_1 + 0x10);
LAB_00117ea4:
    QFont::QFont((QFont *)&local_10,pQVar5);
    uVar4 = *param_4;
    *param_4 = local_10;
    uVar3 = *(undefined4 *)(param_4 + 1);
    *(undefined4 *)(param_4 + 1) = local_8;
    local_10 = uVar4;
    local_8 = uVar3;
    QFont::~QFont((QFont *)&local_10);
  default:
    goto switchD_00117c68_default;
  }
  *(undefined1 *)param_4 = uVar2;
switchD_00117c68_default:
  return;
}

