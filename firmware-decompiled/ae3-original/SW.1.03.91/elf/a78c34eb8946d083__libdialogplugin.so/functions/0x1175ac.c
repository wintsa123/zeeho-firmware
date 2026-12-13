// 功能：功能未能确认；可见对 QColor::hslHueF、QColor::hslSaturationF 的调用。
// rea decompile_all
// name: FUN_001175ac
// address: 0x1175ac
// body: available
// range: 0x1175ac-0x1178a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 71a9489cdda4d031d742f1c20eb834bd96d2cdb2c4a930c18e78d24c79bf44dc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001175ac(long *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined4 local_10;
  undefined8 local_c;
  undefined2 local_4;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0011755c(param_1);
      return;
    case 1:
      FUN_00117570(param_1);
      return;
    case 2:
      FUN_00117584(param_1);
      return;
    case 3:
      FUN_00117598(param_1);
      return;
    case 4:
      (**(code **)(*param_1 + 0x68))(param_1,*(undefined1 *)param_4[1]);
      return;
    case 5:
      (**(code **)(*param_1 + 0x70))(param_1,*(undefined4 *)param_4[1]);
      return;
    case 6:
      (**(code **)(*param_1 + 0x78))(param_1,param_4[1]);
      return;
    case 7:
      puVar5 = (undefined4 *)param_4[1];
      local_c = *(undefined8 *)(puVar5 + 1);
      local_10 = *puVar5;
      local_4 = *(undefined2 *)(puVar5 + 3);
      break;
    case 8:
      puVar5 = (undefined4 *)param_4[1];
      local_c = *(undefined8 *)(puVar5 + 1);
      local_10 = *puVar5;
      local_4 = *(undefined2 *)(puVar5 + 3);
LAB_001176c0:
      FUN_0010da00(param_1,&local_10);
      return;
    case 9:
      uVar2 = *(undefined1 *)param_4[1];
LAB_001176d4:
      FUN_0010daec(param_1,uVar2);
      return;
    case 10:
      (**(code **)(*param_1 + 0x80))(param_1);
      return;
    default:
      return;
    }
LAB_00117690:
    FUN_0010da5c(param_1,&local_10);
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar6 = (code *)*puVar1;
    if (pcVar6 == FUN_0011755c) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar6 == FUN_00117570) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 1;
    }
    else if (pcVar6 == FUN_00117584) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 2;
    }
    else {
      if (pcVar6 != FUN_00117598) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 3;
    }
    *(undefined4 *)*param_4 = uVar4;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    puVar5 = (undefined4 *)*param_4;
    if (param_3 != 1) {
      if (param_3 != 2) {
        if (param_3 != 0) {
          return;
        }
        uVar2 = *(undefined1 *)puVar5;
        goto LAB_001176d4;
      }
      local_c = *(undefined8 *)(puVar5 + 1);
      local_10 = *puVar5;
      local_4 = *(undefined2 *)(puVar5 + 3);
      goto LAB_001176c0;
    }
    local_c = *(undefined8 *)(puVar5 + 1);
    local_10 = *puVar5;
    local_4 = *(undefined2 *)(puVar5 + 3);
    goto LAB_00117690;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar2 = FUN_0010d9f4(param_1);
    *(undefined1 *)param_4 = uVar2;
    return;
  case 1:
    local_c = *(undefined8 *)((long)param_1 + 0x74);
    uVar4 = (undefined4)param_1[0xe];
    uVar3 = *(undefined2 *)((long)param_1 + 0x7c);
    goto LAB_001177d0;
  case 2:
    local_c = *(undefined8 *)((long)param_1 + 0x84);
    uVar4 = (undefined4)param_1[0x10];
    uVar3 = *(undefined2 *)((long)param_1 + 0x8c);
LAB_001177d0:
    *(undefined4 *)param_4 = uVar4;
    *(undefined8 *)((long)param_4 + 4) = local_c;
    *(undefined2 *)((long)param_4 + 0xc) = uVar3;
    return;
  case 3:
    uVar7 = QColor::hslHueF();
    break;
  case 4:
    uVar7 = QColor::hslSaturationF();
    break;
  case 5:
    uVar7 = QColor::lightnessF();
    break;
  case 6:
    uVar7 = QColor::alphaF();
    break;
  default:
    goto switchD_001175dc_default;
  }
  *param_4 = uVar7;
switchD_001175dc_default:
  return;
}

