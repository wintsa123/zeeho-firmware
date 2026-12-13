// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// rea decompile_all
// name: FUN_00391a4c
// address: 0x391a4c
// body: available
// range: 0x391a4c-0x391ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00391a4c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long param_5,int param_6,int param_7,long *param_8)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined8 *puVar7;
  int *piVar8;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  char *local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_6 != 0) {
    if (param_6 == 10) {
      puVar7 = (undefined8 *)param_8[1];
      pcVar6 = (code *)*puVar7;
      if (pcVar6 == FUN_0038f17c) {
        if (puVar7[1] == 0) {
          *(undefined4 *)*param_8 = 0;
          return;
        }
        return;
      }
      if (pcVar6 == FUN_0038f1a4) {
        if (puVar7[1] != 0) {
          return;
        }
        uVar2 = 1;
      }
      else if (pcVar6 == FUN_0038f1b8) {
        if (puVar7[1] != 0) {
          return;
        }
        uVar2 = 2;
      }
      else if (pcVar6 == FUN_0038f1cc) {
        if (puVar7[1] != 0) {
          return;
        }
        uVar2 = 3;
      }
      else if (pcVar6 == FUN_0038f1e0) {
        if (puVar7[1] != 0) {
          return;
        }
        uVar2 = 4;
      }
      else if (pcVar6 == FUN_0038f1f4) {
        if (puVar7[1] != 0) {
          return;
        }
        uVar2 = 5;
      }
      else if (pcVar6 == FUN_0038f208) {
        if (puVar7[1] != 0) {
          return;
        }
        uVar2 = 6;
      }
      else if (pcVar6 == FUN_0038f21c) {
        if (puVar7[1] != 0) {
          return;
        }
        uVar2 = 7;
      }
      else if (pcVar6 == FUN_0038f230) {
        if (puVar7[1] != 0) {
          return;
        }
        uVar2 = 8;
      }
      else if (pcVar6 == FUN_0038f244) {
        if (puVar7[1] != 0) {
          return;
        }
        uVar2 = 9;
      }
      else {
        if (pcVar6 != FUN_0038f258) {
          return;
        }
        if (puVar7[1] != 0) {
          return;
        }
        uVar2 = 10;
      }
      *(undefined4 *)*param_8 = uVar2;
      return;
    }
    if (param_6 == 0xb) {
      piVar8 = (int *)*param_8;
      if (param_7 != 2) {
        *piVar8 = -1;
        return;
      }
      if (DAT_004514ec == 0) {
        QMetaObject::normalizedType("QQmlV4Handle");
        iVar3 = QMetaType::registerNormalizedType(&local_20,&DAT_0039219c,&LAB_003921a0,8,0x103,0);
        FUN_0021778c(&local_20);
        DAT_004514ec = iVar3;
      }
      *piVar8 = DAT_004514ec;
      return;
    }
    if (param_6 != 1) {
      if (param_6 != 2) {
        return;
      }
      switch(param_7) {
      case 1:
        FUN_00390cd8(param_5);
        return;
      default:
        return;
      case 3:
        FUN_0038f954(param_5);
        return;
      case 4:
        FUN_0038f9d8(param_5);
        return;
      case 5:
        FUN_0038fa74(param_5);
        return;
      case 6:
        FUN_0038fb00(param_5,*(undefined4 *)*param_8);
        return;
      case 7:
        FUN_0038fb70(param_5,*(undefined4 *)*param_8);
        return;
      }
    }
    puVar7 = (undefined8 *)*param_8;
    switch(param_7) {
    case 0:
      uVar1 = FUN_0038f8f4(param_5);
      *(undefined1 *)puVar7 = uVar1;
      return;
    case 1:
      FUN_003902e4(&local_20,param_5);
      uVar5 = *puVar7;
      *puVar7 = local_20;
      local_20 = uVar5;
      goto LAB_00391c4c;
    case 2:
      uVar5 = FUN_0038f904(param_5);
      *puVar7 = uVar5;
      return;
    case 3:
      uVar5 = *(undefined8 *)(*(long *)(param_5 + 8) + 0x150);
      *puVar7 = *(undefined8 *)(*(long *)(param_5 + 8) + 0x148);
      puVar7[1] = uVar5;
      return;
    case 4:
      uVar2 = *(undefined4 *)(*(long *)(param_5 + 8) + 0x15c);
      *(undefined4 *)puVar7 = *(undefined4 *)(*(long *)(param_5 + 8) + 0x158);
      *(undefined4 *)((long)puVar7 + 4) = uVar2;
      return;
    case 5:
      uVar5 = FUN_0038fa4c(param_5);
      *puVar7 = uVar5;
      puVar7[1] = param_2;
      puVar7[2] = param_3;
      puVar7[3] = param_4;
      return;
    case 6:
      uVar2 = *(undefined4 *)(*(long *)(param_5 + 8) + 0x1a4);
      break;
    case 7:
      uVar2 = *(undefined4 *)(*(long *)(param_5 + 8) + 0x1a8);
      break;
    default:
      return;
    }
    *(undefined4 *)puVar7 = uVar2;
    return;
  }
  switch(param_7) {
  case 0:
    FUN_0038f17c(param_5,param_8[1]);
    break;
  case 1:
    FUN_0038f1a4(param_5);
    break;
  case 2:
    FUN_0038f1b8(param_5);
    break;
  case 3:
    FUN_0038f1cc(param_5);
    break;
  case 4:
    FUN_0038f1e0(param_5);
    break;
  case 5:
    FUN_0038f1f4(param_5);
    break;
  case 6:
    FUN_0038f208(param_5);
    break;
  case 7:
    FUN_0038f21c(param_5);
    break;
  case 8:
    FUN_0038f230(param_5);
    break;
  case 9:
    FUN_0038f244(param_5);
    break;
  case 10:
    FUN_0038f258(param_5);
    break;
  case 0xb:
    FUN_00390a3c(param_5,param_8[1]);
    break;
  case 0xc:
    FUN_003909fc(param_5,param_8[1]);
    break;
  case 0xd:
    uVar1 = FUN_00390978(param_5,param_8[1]);
    goto LAB_00391b48;
  case 0xe:
    uVar1 = FUN_003908f4(param_5,param_8[1]);
    goto LAB_00391b48;
  case 0xf:
    uVar1 = FUN_00390870(param_5,param_8[1]);
    goto LAB_00391b48;
  case 0x10:
    FUN_0038fce4(param_5);
    break;
  case 0x11:
    FUN_0038ff44(param_5);
    break;
  case 0x12:
    FUN_0038fe44(param_5);
    break;
  case 0x13:
    FUN_0038fea4(param_5);
    break;
  case 0x14:
    FUN_00390d78(param_5,*(undefined8 *)param_8[1]);
    break;
  case 0x15:
    FUN_003906b4(param_5,*(undefined8 *)param_8[1]);
    break;
  case 0x16:
    FUN_003905a8(param_5,*(undefined8 *)param_8[1]);
    break;
  case 0x17:
    FUN_0038ff38(param_5);
    break;
  case 0x18:
    puVar7 = (undefined8 *)param_8[1];
    goto LAB_00391bf4;
  case 0x19:
    local_20 = 0;
    local_18 = (char *)0x0;
    puVar7 = &local_20;
    local_10 = 0;
    uStack_8 = 0;
LAB_00391bf4:
    FUN_0038fee0(param_5,puVar7);
    break;
  case 0x1a:
    uVar1 = FUN_003900b8(param_5,param_8[1]);
LAB_00391b48:
    if ((undefined1 *)*param_8 != (undefined1 *)0x0) {
      *(undefined1 *)*param_8 = uVar1;
    }
    break;
  case 0x1b:
    FUN_00391750(&local_20,param_5,param_8[1]);
    puVar7 = (undefined8 *)*param_8;
    if (puVar7 != (undefined8 *)0x0) {
      uVar5 = *puVar7;
      *puVar7 = local_20;
      local_20 = uVar5;
    }
LAB_00391c4c:
    puVar7 = &local_20;
    goto LAB_00391cb0;
  case 0x1c:
    FUN_0024686c(&local_20,"image/png");
    puVar7 = &local_30;
    local_28 = QString::fromLatin1_helper(local_18,(int)local_20);
    FUN_00391750(puVar7,param_5,&local_28);
    FUN_0021a56c(&local_28);
    puVar4 = (undefined8 *)*param_8;
    if (puVar4 != (undefined8 *)0x0) {
      uVar5 = *puVar4;
      *puVar4 = local_30;
      local_30 = uVar5;
    }
LAB_00391cb0:
    FUN_0021a56c(puVar7);
    break;
  case 0x1d:
    FUN_00390fa0(param_5);
  }
  return;
}

