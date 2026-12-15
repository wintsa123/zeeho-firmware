// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_0011a990
// address: 0x11a990
// body: available
// range: 0x11a990-0x11acb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011a990(long *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  QArrayData *pQVar6;
  code *pcVar7;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  QArrayData *local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0011a8f0();
      return;
    case 1:
      FUN_0011a904();
      return;
    case 2:
      FUN_0011a918();
      return;
    case 3:
      FUN_0011a92c();
      return;
    case 4:
      FUN_0011a940();
      return;
    case 5:
      FUN_0011a954();
      return;
    case 6:
      FUN_0011a968();
      return;
    case 7:
      FUN_0011a97c();
      return;
    case 8:
      FUN_00111860();
      return;
    case 9:
      FUN_00111414();
      return;
    case 10:
      pcVar7 = *(code **)(*param_1 + 0x60);
      break;
    case 0xb:
      pcVar7 = *(code **)(*param_1 + 0x68);
      break;
    case 0xc:
      (**(code **)(*param_1 + 0x70))(param_1,*(undefined4 *)param_4[1]);
      return;
    default:
      return;
    }
    (*pcVar7)();
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar7 = (code *)*puVar1;
    if (pcVar7 == FUN_0011a8f0) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar7 == FUN_0011a904) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 1;
    }
    else if (pcVar7 == FUN_0011a918) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 2;
    }
    else if (pcVar7 == FUN_0011a92c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 3;
    }
    else if (pcVar7 == FUN_0011a940) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 4;
    }
    else if (pcVar7 == FUN_0011a954) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 5;
    }
    else if (pcVar7 == FUN_0011a968) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 6;
    }
    else {
      if (pcVar7 != FUN_0011a97c) {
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
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 0) {
      uVar4 = FUN_0011ae60();
    }
    else {
      uVar4 = 0xffffffff;
    }
    goto LAB_0011ab74;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    param_4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 1:
      FUN_001112f8(param_1,*param_4);
      return;
    case 2:
      FUN_00111340();
      return;
    case 3:
      FUN_001113a4(param_1,*(undefined4 *)param_4);
      return;
    case 4:
      FUN_001113c4(param_1,*(undefined4 *)param_4);
      return;
    case 5:
      FUN_001118e0(param_1,*(undefined1 *)param_4);
      return;
    case 6:
      FUN_001113fc(param_1,*(undefined4 *)param_4);
      return;
    default:
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    FUN_001112ac(&local_50);
    *param_4 = local_50;
    param_4[1] = uStack_48;
    param_4[2] = local_40;
    param_4[3] = uStack_38;
    param_4[4] = local_30;
    param_4[5] = uStack_28;
    param_4[6] = local_20;
    param_4[7] = uStack_18;
    break;
  case 1:
    uVar5 = FUN_001112f0();
    *param_4 = uVar5;
    break;
  case 2:
    FUN_00111310(&local_8);
    pQVar6 = (QArrayData *)*param_4;
    *param_4 = local_8;
    local_8 = pQVar6;
    cVar2 = FUN_0010d00c();
    if (cVar2 == '\0') {
      QArrayData::deallocate(local_8,2,8);
    }
    break;
  case 3:
    uVar4 = FUN_0011139c();
    goto LAB_0011ab74;
  case 4:
    uVar4 = FUN_001113bc();
    goto LAB_0011ab74;
  case 5:
    uVar3 = FUN_001113dc();
    *(undefined1 *)param_4 = uVar3;
    break;
  case 6:
    uVar4 = FUN_001113f4();
LAB_0011ab74:
    *(undefined4 *)param_4 = uVar4;
  }
  return;
}

