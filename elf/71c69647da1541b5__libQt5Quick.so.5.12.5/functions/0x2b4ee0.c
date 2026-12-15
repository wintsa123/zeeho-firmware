// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_002b4ee0
// address: 0x2b4ee0
// body: available
// range: 0x2b4ee0-0x2b5e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b4f0c to 0x2af1c8 FUN_002af1c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b4f14 to 0x2af1e0 FUN_002af1e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b4f24 to 0x2af1f8 FUN_002af1f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b4f34 to 0x2af22c FUN_002af22c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b4f44 to 0x2af260 FUN_002af260 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b4f54 to 0x2af294 FUN_002af294 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b4f64 to 0x2af2c8 FUN_002af2c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b4f74 to 0x2af2fc FUN_002af2fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b4f84 to 0x2af330 FUN_002af330 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b4f94 to 0x2af364 FUN_002af364 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b4fa4 to 0x2af398 FUN_002af398 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b4fb4 to 0x2af3cc FUN_002af3cc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_002b4ee0(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int *piVar5;
  uint *puVar6;
  long lVar7;
  code *pcVar8;
  undefined4 *puVar9;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      break;
    case 1:
      FUN_002af1e0(param_1);
      return;
    case 2:
      FUN_002af1f8(param_1,*(undefined8 *)param_4[1]);
      return;
    case 3:
      FUN_002af22c(param_1,*(undefined8 *)param_4[1]);
      return;
    case 4:
      FUN_002af260(param_1,*(undefined8 *)param_4[1]);
      return;
    case 5:
      FUN_002af294(param_1,*(undefined8 *)param_4[1]);
      return;
    case 6:
      FUN_002af2c8(param_1,*(undefined8 *)param_4[1]);
      return;
    case 7:
      FUN_002af2fc(param_1,*(undefined8 *)param_4[1]);
      return;
    case 8:
      FUN_002af330(param_1,*(undefined8 *)param_4[1]);
      return;
    case 9:
      FUN_002af364(param_1,*(undefined8 *)param_4[1]);
      return;
    case 10:
      FUN_002af398(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0xb:
      FUN_002af3cc(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0xc:
      FUN_002af400(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0xd:
      FUN_002af434(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0xe:
      FUN_002af468(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0xf:
      FUN_002af49c(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x10:
      FUN_002af4d0(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x11:
      FUN_002af504(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x12:
      FUN_002af538(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x13:
      FUN_002af56c(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x14:
      FUN_002af5a0(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x15:
      FUN_002af5d4(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x16:
      FUN_002af608(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x17:
      FUN_002af63c(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x18:
      FUN_002af670(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x19:
      FUN_002af6a4(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x1a:
      FUN_002af6d8(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x1b:
      FUN_002af70c(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x1c:
      FUN_002af740(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x1d:
      FUN_002af774(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x1e:
      FUN_002af7a8(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x1f:
      FUN_002af7dc(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x20:
      FUN_002af810(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x21:
      FUN_002af844(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x22:
      FUN_002af878(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x23:
      FUN_002af8ac(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x24:
      FUN_002af8e0(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x25:
      FUN_002af914(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x26:
      FUN_002af948(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x27:
      FUN_002af97c(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x28:
      FUN_002af9b0(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x29:
      FUN_002af9e4(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x2a:
      FUN_002afa18(param_1,*(undefined8 *)param_4[1]);
      return;
    default:
      return;
    }
LAB_002b4f0c:
    FUN_002af1c8(param_1);
    return;
  }
  if (param_2 == 0xc) {
    puVar9 = (undefined4 *)*param_4;
    if (param_3 - 2U < 0x29) {
      piVar5 = (int *)param_4[1];
      switch(param_3) {
      case 2:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 3:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 4:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 5:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 6:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 7:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 8:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 9:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 10:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0xb:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0xc:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0xd:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0xe:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0xf:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0x10:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0x11:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0x12:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0x13:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0x14:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0x15:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0x16:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0x17:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0x18:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0x19:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0x1a:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0x1b:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0x1c:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0x1d:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0x1e:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0x1f:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0x20:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0x21:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0x22:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0x23:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0x24:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0x25:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0x26:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0x27:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0x28:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0x29:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
        break;
      case 0x2a:
        if (*piVar5 == 0) {
          uVar4 = FUN_002bed54();
          *puVar9 = uVar4;
        }
        else {
          *puVar9 = 0xffffffff;
        }
      }
    }
    else {
      *puVar9 = 0xffffffff;
    }
  }
  else if (param_2 == 10) {
    puVar9 = (undefined4 *)*param_4;
    puVar1 = (undefined8 *)param_4[1];
    pcVar8 = (code *)*puVar1;
    if (pcVar8 == FUN_002af1c8) {
      if (puVar1[1] == 0) {
        *puVar9 = 0;
      }
    }
    else if (pcVar8 == FUN_002af1e0) {
      if (puVar1[1] == 0) {
        *puVar9 = 1;
      }
    }
    else if (pcVar8 == FUN_002af1f8) {
      if (puVar1[1] == 0) {
        *puVar9 = 2;
      }
    }
    else if (pcVar8 == FUN_002af22c) {
      if (puVar1[1] == 0) {
        *puVar9 = 3;
      }
    }
    else if (pcVar8 == FUN_002af260) {
      if (puVar1[1] == 0) {
        *puVar9 = 4;
      }
    }
    else if (pcVar8 == FUN_002af294) {
      if (puVar1[1] == 0) {
        *puVar9 = 5;
      }
    }
    else if (pcVar8 == FUN_002af2c8) {
      if (puVar1[1] == 0) {
        *puVar9 = 6;
      }
    }
    else if (pcVar8 == FUN_002af2fc) {
      if (puVar1[1] == 0) {
        *puVar9 = 7;
      }
    }
    else if (pcVar8 == FUN_002af330) {
      if (puVar1[1] == 0) {
        *puVar9 = 8;
      }
    }
    else if (pcVar8 == FUN_002af364) {
      if (puVar1[1] == 0) {
        *puVar9 = 9;
      }
    }
    else if (pcVar8 == FUN_002af398) {
      if (puVar1[1] == 0) {
        *puVar9 = 10;
      }
    }
    else if (pcVar8 == FUN_002af3cc) {
      if (puVar1[1] == 0) {
        *puVar9 = 0xb;
      }
    }
    else if (pcVar8 == FUN_002af400) {
      if (puVar1[1] == 0) {
        *puVar9 = 0xc;
      }
    }
    else if (pcVar8 == FUN_002af434) {
      if (puVar1[1] == 0) {
        *puVar9 = 0xd;
      }
    }
    else if (pcVar8 == FUN_002af468) {
      if (puVar1[1] == 0) {
        *puVar9 = 0xe;
      }
    }
    else if (pcVar8 == FUN_002af49c) {
      if (puVar1[1] == 0) {
        *puVar9 = 0xf;
      }
    }
    else if (pcVar8 == FUN_002af4d0) {
      if (puVar1[1] == 0) {
        *puVar9 = 0x10;
      }
    }
    else if (pcVar8 == FUN_002af504) {
      if (puVar1[1] == 0) {
        *puVar9 = 0x11;
      }
    }
    else if (pcVar8 == FUN_002af538) {
      if (puVar1[1] == 0) {
        *puVar9 = 0x12;
      }
    }
    else if (pcVar8 == FUN_002af56c) {
      if (puVar1[1] == 0) {
        *puVar9 = 0x13;
      }
    }
    else if (pcVar8 == FUN_002af5a0) {
      if (puVar1[1] == 0) {
        *puVar9 = 0x14;
      }
    }
    else if (pcVar8 == FUN_002af5d4) {
      if (puVar1[1] == 0) {
        *puVar9 = 0x15;
      }
    }
    else if (pcVar8 == FUN_002af608) {
      if (puVar1[1] == 0) {
        *puVar9 = 0x16;
      }
    }
    else if (pcVar8 == FUN_002af63c) {
      if (puVar1[1] == 0) {
        *puVar9 = 0x17;
      }
    }
    else if (pcVar8 == FUN_002af670) {
      if (puVar1[1] == 0) {
        *puVar9 = 0x18;
      }
    }
    else if (pcVar8 == FUN_002af6a4) {
      if (puVar1[1] == 0) {
        *puVar9 = 0x19;
      }
    }
    else if (pcVar8 == FUN_002af6d8) {
      if (puVar1[1] == 0) {
        *puVar9 = 0x1a;
      }
    }
    else if (pcVar8 == FUN_002af70c) {
      if (puVar1[1] == 0) {
        *puVar9 = 0x1b;
      }
    }
    else if (pcVar8 == FUN_002af740) {
      if (puVar1[1] == 0) {
        *puVar9 = 0x1c;
      }
    }
    else if (pcVar8 == FUN_002af774) {
      if (puVar1[1] == 0) {
        *puVar9 = 0x1d;
      }
    }
    else if (pcVar8 == FUN_002af7a8) {
      if (puVar1[1] == 0) {
        *puVar9 = 0x1e;
      }
    }
    else if (pcVar8 == FUN_002af7dc) {
      if (puVar1[1] == 0) {
        *puVar9 = 0x1f;
      }
    }
    else if (pcVar8 == FUN_002af810) {
      if (puVar1[1] == 0) {
        *puVar9 = 0x20;
      }
    }
    else if (pcVar8 == FUN_002af844) {
      if (puVar1[1] == 0) {
        *puVar9 = 0x21;
      }
    }
    else if (pcVar8 == FUN_002af878) {
      if (puVar1[1] == 0) {
        *puVar9 = 0x22;
      }
    }
    else if (pcVar8 == FUN_002af8ac) {
      if (puVar1[1] == 0) {
        *puVar9 = 0x23;
      }
    }
    else if (pcVar8 == FUN_002af8e0) {
      if (puVar1[1] == 0) {
        *puVar9 = 0x24;
      }
    }
    else if (pcVar8 == FUN_002af914) {
      if (puVar1[1] == 0) {
        *puVar9 = 0x25;
      }
    }
    else if (pcVar8 == FUN_002af948) {
      if (puVar1[1] == 0) {
        *puVar9 = 0x26;
      }
    }
    else if (pcVar8 == FUN_002af97c) {
      if (puVar1[1] == 0) {
        *puVar9 = 0x27;
      }
    }
    else if (pcVar8 == FUN_002af9b0) {
      if (puVar1[1] == 0) {
        *puVar9 = 0x28;
      }
    }
    else if (pcVar8 == FUN_002af9e4) {
      if (puVar1[1] == 0) {
        *puVar9 = 0x29;
      }
    }
    else if ((pcVar8 == FUN_002afa18) && (puVar1[1] == 0)) {
      *puVar9 = 0x2a;
    }
  }
  else if (param_2 == 0xb) {
    puVar9 = (undefined4 *)*param_4;
    if (param_3 == 1) {
      uVar4 = FUN_002becc4();
      *puVar9 = uVar4;
    }
    else {
      *puVar9 = 0xffffffff;
    }
  }
  else if (param_2 == 1) {
    puVar6 = (uint *)*param_4;
    if (param_3 == 1) {
      lVar7 = *(long *)(param_1 + 8);
      puVar6[0xc] = 0;
      puVar6[0xd] = 0;
      puVar6[0xe] = 0;
      puVar6[0xf] = 0;
      *(long *)puVar6 = param_1;
      *(long *)(puVar6 + 2) = lVar7 + 0x80;
      *(code **)(puVar6 + 4) = FUN_002bf200;
      *(undefined1 **)(puVar6 + 6) = &LAB_002be10c;
      *(code **)(puVar6 + 8) = FUN_002be114;
      *(code **)(puVar6 + 10) = FUN_002bea50;
    }
    else if (param_3 == 2) {
      *puVar6 = (uint)*(byte *)(param_1 + 0x18);
    }
    else if (param_3 == 0) {
      *(byte *)puVar6 = *(byte *)(*(long *)(param_1 + 8) + 0x70) >> 3 & 1;
    }
  }
  else if (param_2 == 2) {
    if (param_3 == 0) {
      bVar2 = *(byte *)*param_4;
      bVar3 = *(byte *)(*(long *)(param_1 + 8) + 0x70);
      if ((bVar3 >> 3 & 1) != bVar2) {
        *(byte *)(*(long *)(param_1 + 8) + 0x70) = bVar3 & 0xf0 | bVar3 & 7 | (bVar2 & 1) << 3;
        goto LAB_002b4f0c;
      }
    }
    else if (param_3 == 2) {
      FUN_002b0220(param_1,*(undefined4 *)*param_4);
      return;
    }
  }
  return;
}

