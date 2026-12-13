// 功能：功能未能确认；可见对 QArrayData::deallocate、QJSValue 的调用。
// rea decompile_all
// name: FUN_001187f0
// address: 0x1187f0
// body: available
// range: 0x1187f0-0x118b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 71a9489cdda4d031d742f1c20eb834bd96d2cdb2c4a930c18e78d24c79bf44dc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001187f0(long *param_1,int param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  QArrayData *pQVar6;
  code *pcVar7;
  long *plVar8;
  QArrayData *local_8;
  
  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar2 = (undefined8 *)param_4[1];
      pcVar7 = (code *)*puVar2;
      if (pcVar7 == FUN_0011873c) {
        if (puVar2[1] == 0) {
          *(undefined4 *)*param_4 = 0;
          return;
        }
        return;
      }
      if (pcVar7 == FUN_00118750) {
        if (puVar2[1] != 0) {
          return;
        }
        uVar5 = 1;
      }
      else if (pcVar7 == FUN_00118764) {
        if (puVar2[1] != 0) {
          return;
        }
        uVar5 = 2;
      }
      else if (pcVar7 == FUN_00118778) {
        if (puVar2[1] != 0) {
          return;
        }
        uVar5 = 3;
      }
      else if (pcVar7 == FUN_0011878c) {
        if (puVar2[1] != 0) {
          return;
        }
        uVar5 = 4;
      }
      else if (pcVar7 == FUN_001187a0) {
        if (puVar2[1] != 0) {
          return;
        }
        uVar5 = 5;
      }
      else if (pcVar7 == FUN_001187b4) {
        if (puVar2[1] != 0) {
          return;
        }
        uVar5 = 6;
      }
      else if (pcVar7 == FUN_001187c8) {
        if (puVar2[1] != 0) {
          return;
        }
        uVar5 = 7;
      }
      else {
        if (pcVar7 != FUN_001187dc) {
          return;
        }
        if (puVar2[1] != 0) {
          return;
        }
        uVar5 = 8;
      }
      *(undefined4 *)*param_4 = uVar5;
      return;
    }
    if (param_2 == 1) {
      plVar8 = (long *)*param_4;
      switch(param_3) {
      case 0:
        (**(code **)(*param_1 + 0x60))(&local_8,param_1);
        pQVar6 = (QArrayData *)*plVar8;
        *plVar8 = (long)local_8;
        if (*(int *)pQVar6 != 0) {
          if (*(int *)pQVar6 == -1) {
            return;
          }
          do {
            iVar1 = *(int *)pQVar6;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
            if (bVar4) {
              *(int *)pQVar6 = iVar1 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar1 + -1 != 0) {
            return;
          }
        }
        local_8 = pQVar6;
        QArrayData::deallocate(pQVar6,2,8);
        return;
      case 1:
        uVar5 = (undefined4)param_1[0xc];
        break;
      case 2:
        uVar5 = *(undefined4 *)((long)param_1 + 100);
        break;
      case 3:
        *plVar8 = param_1[4];
        return;
      default:
        return;
      }
      *(undefined4 *)plVar8 = uVar5;
      return;
    }
    if (param_2 != 2) {
      return;
    }
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 1) {
      uVar5 = *(undefined4 *)param_4;
      goto LAB_001188c0;
    }
    if (param_3 == 3) {
      FUN_0010e958(param_1,*param_4);
      return;
    }
    if (param_3 != 0) {
      return;
    }
    pcVar7 = *(code **)(*param_1 + 0x78);
LAB_001188ac:
    (*pcVar7)(param_1,param_4);
    return;
  }
  switch(param_3) {
  case 0:
    FUN_0011873c(param_1);
    break;
  case 1:
    FUN_00118750(param_1);
    break;
  case 2:
    FUN_00118764(param_1);
    break;
  case 3:
    FUN_00118778(param_1);
    break;
  case 4:
    FUN_0011878c(param_1);
    break;
  case 5:
    FUN_001187a0(param_1);
    break;
  case 6:
    FUN_001187b4(param_1);
    break;
  case 7:
    FUN_001187c8(param_1);
    break;
  case 8:
    FUN_001187dc(param_1);
    break;
  case 9:
    param_4 = (undefined8 *)param_4[1];
    pcVar7 = *(code **)(*param_1 + 0x78);
    goto LAB_001188ac;
  case 10:
    uVar5 = *(undefined4 *)param_4[1];
LAB_001188c0:
    FUN_00110ba0(param_1,uVar5);
    return;
  case 0xb:
    FUN_00110d0c(param_1,*(undefined4 *)param_4[1]);
    break;
  case 0xc:
    pcVar7 = *(code **)(*param_1 + 0x80);
    goto LAB_001188e4;
  case 0xd:
    pcVar7 = *(code **)(*param_1 + 0x88);
LAB_001188e4:
    (*pcVar7)(param_1);
    break;
  case 0xe:
    FUN_00110acc(&local_8,param_1);
    goto LAB_0011890c;
  case 0xf:
    FUN_00110b00(&local_8,param_1);
LAB_0011890c:
    plVar8 = (long *)*param_4;
    if (plVar8 != (long *)0x0) {
      pQVar6 = (QArrayData *)*plVar8;
      *plVar8 = (long)local_8;
      local_8 = pQVar6;
    }
    QJSValue::~QJSValue((QJSValue *)&local_8);
  }
  return;
}

