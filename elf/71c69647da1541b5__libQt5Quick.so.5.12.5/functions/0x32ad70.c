// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// rea decompile_all
// name: FUN_0032ad70
// address: 0x32ad70
// body: available
// range: 0x32ad70-0x32b113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032ad70(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  byte *pbVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_00329bb0(param_1);
      return;
    case 1:
      FUN_00329bc4(param_1);
      return;
    case 2:
      FUN_00329bd8(param_1);
      return;
    case 3:
      FUN_00329bec(param_1);
      return;
    case 4:
      FUN_00329c00(param_1);
      return;
    case 5:
      FUN_00329c14(param_1);
      return;
    case 6:
      FUN_00329c28(param_1);
      return;
    case 7:
      FUN_00329c3c(param_1);
      return;
    case 8:
      FUN_0032a410(*(undefined8 *)(param_1 + 8));
      return;
    case 9:
      FUN_00329f90(*(undefined8 *)(param_1 + 8),1);
      return;
    case 10:
      FUN_0032ab28(param_1,*(undefined8 *)param_4[1]);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if (pcVar5 == FUN_00329bb0) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar5 == FUN_00329bc4) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 1;
    }
    else if (pcVar5 == FUN_00329bd8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 2;
    }
    else if (pcVar5 == FUN_00329bec) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 3;
    }
    else if (pcVar5 == FUN_00329c00) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 4;
    }
    else if (pcVar5 == FUN_00329c14) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 5;
    }
    else if (pcVar5 == FUN_00329c28) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 6;
    }
    else {
      if (pcVar5 != FUN_00329c3c) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 7;
    }
    *(undefined4 *)*param_4 = uVar4;
    return;
  }
  if (param_2 == 0xb) {
    piVar7 = (int *)*param_4;
    if (param_3 != 2) {
      *piVar7 = -1;
      return;
    }
    if (DAT_00450c80 == 0) {
      QMetaObject::normalizedType("QQmlComponent *");
      iVar3 = QMetaType::registerNormalizedType
                        (&local_8,FUN_002bdf24,FUN_002bdf28,8,0x10c,&QQmlComponent::staticMetaObject
                        );
      FUN_0021778c(&local_8);
      DAT_00450c80 = iVar3;
    }
    *piVar7 = DAT_00450c80;
    return;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      param_4 = (undefined8 *)*param_4;
      switch(param_3) {
      case 0:
        FUN_0032a984(param_1,*(undefined1 *)param_4);
        return;
      case 1:
        FUN_0032ab20(param_1);
        return;
      case 2:
        FUN_0032ace0(param_1,*param_4);
        return;
      default:
        return;
      case 6:
        FUN_0032ac08(param_1,*(undefined1 *)param_4);
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    if (param_3 == 2) {
      FUN_0032ad68();
      return;
    }
    return;
  }
  pbVar6 = (byte *)*param_4;
  switch(param_3) {
  case 0:
    bVar2 = *(byte *)(*(long *)(param_1 + 8) + 0x1a8) >> 1;
    goto LAB_0032b014;
  case 1:
    FUN_00329e84((QUrl *)&local_8,param_1);
    uVar8 = *(undefined8 *)pbVar6;
    *(undefined8 *)pbVar6 = local_8;
    local_8 = uVar8;
    QUrl::~QUrl((QUrl *)&local_8);
    break;
  case 2:
    uVar8 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x168);
    goto LAB_0032b050;
  case 3:
    uVar8 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x158);
LAB_0032b050:
    *(undefined8 *)pbVar6 = uVar8;
    break;
  case 4:
    uVar4 = FUN_00329ec4(param_1);
    *(undefined4 *)pbVar6 = uVar4;
    break;
  case 5:
    uVar8 = FUN_00329f58(param_1);
    *(undefined8 *)pbVar6 = uVar8;
    break;
  case 6:
    bVar2 = *(byte *)(*(long *)(param_1 + 8) + 0x1a8) >> 3;
LAB_0032b014:
    *pbVar6 = bVar2 & 1;
  }
  return;
}

