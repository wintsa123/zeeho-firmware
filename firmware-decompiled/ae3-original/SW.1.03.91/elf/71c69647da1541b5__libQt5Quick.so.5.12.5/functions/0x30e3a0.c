// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0030e3a0
// address: 0x30e3a0
// body: available
// range: 0x30e3a0-0x30e683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x30e3c4 to 0x30c604 FUN_0030c604 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x30e3c8 to 0x30c618 FUN_0030c618 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x30e3e0 to 0x30c62c FUN_0030c62c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x30e3ec to 0x30c674 FUN_0030c674 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x30e3f8 to 0x30c6a4 FUN_0030c6a4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x30e400 to 0x30c6d4 FUN_0030c6d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x30e40c to 0x30c6fc FUN_0030c6fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x30e410 to 0x30c72c FUN_0030c72c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x30e414 to 0x30c740 FUN_0030c740 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x30e420 to 0x30c754 FUN_0030c754 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x30e424 to 0x30c784 FUN_0030c784 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x30e428 to 0x30c798 FUN_0030c798 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_0030e3a0(long param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0030c604();
      return;
    case 1:
      FUN_0030c618();
      return;
    case 2:
      FUN_0030c62c(param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],
                   *(undefined4 *)param_4[3]);
      return;
    case 3:
      FUN_0030c674(param_1,*(undefined1 *)param_4[1]);
      return;
    case 4:
      FUN_0030c6a4(param_1,*(undefined1 *)param_4[1]);
      return;
    case 5:
      FUN_0030c6d4(param_1,param_4[1]);
      return;
    case 6:
      FUN_0030c6fc(param_1,*(undefined1 *)param_4[1]);
      return;
    case 7:
      FUN_0030c72c();
      return;
    case 8:
      FUN_0030c740();
      return;
    case 9:
      FUN_0030c754(param_1,*(undefined1 *)param_4[1]);
      return;
    case 10:
      FUN_0030c784();
      return;
    case 0xb:
      FUN_0030c798();
      return;
    case 0xc:
      FUN_0030c7ac();
      return;
    case 0xd:
      FUN_0030c7c0(param_1,param_4[1]);
      return;
    case 0xe:
      FUN_0030c7e8(param_1,param_4[1]);
      return;
    case 0xf:
      FUN_0030e380(param_1,param_4[1]);
      return;
    case 0x10:
      FUN_0030e390(param_1,param_4[1]);
      return;
    case 0x11:
      FUN_0030e1e8();
      return;
    case 0x12:
      FUN_0030e18c();
      return;
    case 0x13:
      uVar2 = *(undefined4 *)param_4[1];
      break;
    case 0x14:
      uVar2 = 0;
      break;
    case 0x15:
      FUN_0030d8d8();
      return;
    case 0x16:
      FUN_0030d944();
      return;
    case 0x17:
      FUN_0030cf20();
      return;
    case 0x18:
      FUN_0030e288();
      return;
    case 0x19:
      FUN_0030d414(*(undefined8 *)(param_1 + 8));
      return;
    case 0x1a:
      FUN_0030d888(*(undefined8 *)(param_1 + 8),param_4[1]);
      return;
    default:
      goto switchD_0030e3c0_default;
    }
    FUN_0030e23c(param_1,uVar2);
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar1;
    if (pcVar3 == FUN_0030c604) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
      }
    }
    else {
      if (pcVar3 == FUN_0030c618) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 1;
      }
      else if (pcVar3 == FUN_0030c62c) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 2;
      }
      else if (pcVar3 == FUN_0030c674) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 3;
      }
      else if (pcVar3 == FUN_0030c6a4) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 4;
      }
      else if (pcVar3 == FUN_0030c6d4) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 5;
      }
      else if (pcVar3 == FUN_0030c6fc) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 6;
      }
      else if (pcVar3 == FUN_0030c72c) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 7;
      }
      else if (pcVar3 == FUN_0030c740) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 8;
      }
      else if (pcVar3 == FUN_0030c754) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 9;
      }
      else if (pcVar3 == FUN_0030c784) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 10;
      }
      else if (pcVar3 == FUN_0030c798) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 0xb;
      }
      else if (pcVar3 == FUN_0030c7ac) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 0xc;
      }
      else if (pcVar3 == FUN_0030c7c0) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 0xd;
      }
      else {
        if (pcVar3 != FUN_0030c7e8) {
          return;
        }
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 0xe;
      }
      *(undefined4 *)*param_4 = uVar2;
    }
  }
switchD_0030e3c0_default:
  return;
}

