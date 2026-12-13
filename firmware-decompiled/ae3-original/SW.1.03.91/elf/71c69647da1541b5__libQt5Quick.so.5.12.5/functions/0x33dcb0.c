// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// rea decompile_all
// name: FUN_0033dcb0
// address: 0x33dcb0
// body: available
// range: 0x33dcb0-0x33e0af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033dcb0(long param_1,int param_2,uint param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  long *plVar4;
  undefined4 *puVar5;
  code *pcVar6;
  int *piVar7;
  undefined1 auStack_8 [8];
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0033d0d0(param_1,param_4[1]);
      return;
    case 1:
      FUN_0033d0fc(param_1,param_4[1]);
      return;
    case 2:
      FUN_0033d128(param_1,param_4[1]);
      return;
    case 3:
      FUN_0033d154(param_1,param_4[1]);
      return;
    case 4:
      FUN_0033d180(param_1,*(undefined8 *)param_4[1]);
      return;
    case 5:
      FUN_0033d1b4(param_1,param_4[1]);
      return;
    case 6:
      FUN_0033d1e0(param_1);
      return;
    case 7:
      FUN_0033d1f8(param_1);
      return;
    case 8:
      FUN_0033d210(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 0xc) {
    piVar7 = (int *)*param_4;
    if (param_3 < 6) {
      switch(param_3) {
      default:
        if (*(int *)param_4[1] == 0) {
          iVar3 = FUN_0033fb8c();
          goto LAB_0033de30;
        }
        break;
      case 4:
        if (*(int *)param_4[1] == 0) {
          if (DAT_00450eb8 == 0) {
            QMetaObject::normalizedType("QQuickGrabGestureEvent *");
            iVar3 = QMetaType::registerNormalizedType
                              (auStack_8,&DAT_002d20b8,&LAB_002d20bc,8,0x10c,
                               &PTR_staticMetaObject_0043a830);
            FUN_0021778c(auStack_8);
            DAT_00450eb8 = iVar3;
          }
          *piVar7 = DAT_00450eb8;
          return;
        }
      }
    }
    iVar3 = -1;
LAB_0033de30:
    *piVar7 = iVar3;
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar6 = (code *)*puVar1;
    if (pcVar6 == FUN_0033d0d0) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar6 == FUN_0033d0fc) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else if (pcVar6 == FUN_0033d128) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    else if (pcVar6 == FUN_0033d154) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 3;
    }
    else if (pcVar6 == FUN_0033d180) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 4;
    }
    else if (pcVar6 == FUN_0033d1b4) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 5;
    }
    else if (pcVar6 == FUN_0033d1e0) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 6;
    }
    else if (pcVar6 == FUN_0033d1f8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 7;
    }
    else {
      if (pcVar6 != FUN_0033d210) {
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
    piVar7 = (int *)*param_4;
    if (param_3 != 0) {
      *piVar7 = -1;
      return;
    }
    if (DAT_00450ebc == 0) {
      QMetaObject::normalizedType("QQmlListProperty<QQuickTouchPoint>");
      iVar3 = QMetaType::registerNormalizedType(auStack_8,&DAT_002d20b4,&LAB_002d5380,0x40,0x103,0);
      FUN_0021778c(auStack_8);
      DAT_00450ebc = iVar3;
    }
    *piVar7 = DAT_00450ebc;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    puVar5 = (undefined4 *)*param_4;
    if (param_3 == 2) {
      FUN_0033d7c0(param_1,*puVar5);
      return;
    }
    if (param_3 == 3) {
      FUN_0033dc44(param_1,*(undefined1 *)puVar5);
      return;
    }
    if (param_3 == 1) {
      FUN_0033d7a0(param_1,*puVar5);
      return;
    }
    return;
  }
  plVar4 = (long *)*param_4;
  switch(param_3) {
  case 0:
    plVar4[2] = (long)&DAT_00340124;
    plVar4[3] = (long)&LAB_0033f6cc;
    *plVar4 = param_1;
    plVar4[1] = 0;
    plVar4[4] = (long)&LAB_0033f6dc;
    plVar4[5] = 0;
    plVar4[6] = 0;
    plVar4[7] = 0;
    break;
  case 1:
    uVar2 = *(undefined4 *)(param_1 + 0x48);
    goto LAB_0033e04c;
  case 2:
    uVar2 = *(undefined4 *)(param_1 + 0x4c);
LAB_0033e04c:
    *(undefined4 *)plVar4 = uVar2;
    break;
  case 3:
    *(undefined1 *)plVar4 = *(undefined1 *)(param_1 + 0x79);
  }
  return;
}

