// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0038ac30
// address: 0x38ac30
// body: available
// range: 0x38ac30-0x38ae97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038ac30(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined1 *puVar5;
  code *pcVar6;
  long *plVar7;
  long local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0038a814(param_1,*(undefined1 *)param_4[1]);
      return;
    case 1:
      FUN_0038a844(param_1,*(undefined1 *)param_4[1]);
      return;
    case 2:
      FUN_0038a874(param_1,param_4[1]);
      return;
    case 3:
      FUN_0038a89c(param_1,param_4[1]);
      return;
    case 4:
      FUN_0038a9b4(param_1,param_4[1]);
      return;
    case 5:
      puVar5 = (undefined1 *)param_4[1];
      break;
    case 6:
      uVar2 = *(undefined1 *)param_4[1];
LAB_0038ace0:
      FUN_0038aa88(param_1,uVar2);
      return;
    case 7:
      uVar2 = *(undefined1 *)param_4[1];
LAB_0038acf4:
      FUN_0038aaa8(param_1,uVar2);
      return;
    case 8:
      FUN_0038ab84(param_1);
      return;
    default:
      return;
    }
LAB_0038accc:
    FUN_0038a9fc(param_1,puVar5);
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar6 = (code *)*puVar1;
    if (pcVar6 == FUN_0038a814) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar6 == FUN_0038a844) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 1;
    }
    else if (pcVar6 == FUN_0038a874) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 2;
    }
    else {
      if (pcVar6 != FUN_0038a89c) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 3;
    }
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    puVar5 = (undefined1 *)*param_4;
    if (param_3 == 1) {
      uVar2 = *puVar5;
      goto LAB_0038acf4;
    }
    if (param_3 != 2) {
      if (param_3 != 0) {
        return;
      }
      uVar2 = *puVar5;
      goto LAB_0038ace0;
    }
    goto LAB_0038accc;
  }
  plVar7 = (long *)*param_4;
  switch(param_3) {
  case 0:
    uVar2 = *(undefined1 *)(*(long *)(param_1 + 8) + 0x159);
    break;
  case 1:
    uVar2 = *(undefined1 *)(*(long *)(param_1 + 8) + 0x15a);
    break;
  case 2:
    FUN_0038ab24(&local_8,param_1);
    goto LAB_0038adf4;
  case 3:
    FUN_0038ab54(&local_8,param_1);
LAB_0038adf4:
    lVar4 = *plVar7;
    *plVar7 = local_8;
    local_8 = lVar4;
    FUN_0021a56c(&local_8);
    return;
  case 4:
    lVar4 = *(long *)(param_1 + 8);
    plVar7[6] = 0;
    plVar7[7] = 0;
    *plVar7 = param_1;
    plVar7[1] = lVar4 + 0x140;
    plVar7[2] = (long)FUN_0038b8c8;
    plVar7[3] = (long)&LAB_0038b710;
    plVar7[4] = (long)&LAB_0038b6a4;
    plVar7[5] = (long)&LAB_0038b820;
  default:
    goto switchD_0038ac60_default;
  }
  *(undefined1 *)plVar7 = uVar2;
switchD_0038ac60_default:
  return;
}

