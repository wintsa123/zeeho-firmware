// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_00132480
// address: 0x132480
// body: available
// range: 0x132480-0x132863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00132480(undefined8 param_1,int param_2,int param_3,long *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined8 *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_001323ec(param_1,*(undefined8 *)param_4[1]);
      return;
    case 1:
      FUN_0013241c(param_1);
      return;
    case 2:
      FUN_00132430(param_1,param_4[1]);
      return;
    case 3:
      FUN_00132458(param_1,param_4[1]);
      return;
    case 4:
      FUN_0012a514(param_1,param_4[1]);
      return;
    case 5:
      FUN_0012939c(param_1,param_4[1]);
      return;
    case 6:
      uVar4 = *(undefined8 *)param_4[1];
      break;
    case 7:
      FUN_00127898(param_1);
      return;
    case 8:
      FUN_00129cb8(param_1);
      return;
    case 9:
      FUN_001287c0(param_1,param_4[1],param_4[2],param_4[3]);
      return;
    case 10:
      FUN_00127838(param_1,param_4[1],*(undefined4 *)param_4[2]);
      return;
    case 0xb:
      FUN_00129ce0(param_1,param_4[1],*(undefined4 *)param_4[2]);
      return;
    case 0xc:
      FUN_0012783c(param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3]);
      return;
    case 0xd:
      FUN_00128d50(param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3],param_4[4]
                   ,*(undefined4 *)param_4[5]);
      return;
    case 0xe:
      FUN_00128b7c(param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3]);
      return;
    case 0xf:
      FUN_00129fb0(param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3]);
      return;
    case 0x10:
      FUN_0012a140(param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3],param_4[4]
                   ,*(undefined4 *)param_4[5]);
      return;
    case 0x11:
      FUN_00127a90(param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3]);
      return;
    case 0x12:
      FUN_00127fe4(&local_18,param_1,*(undefined4 *)param_4[1]);
      puVar6 = (undefined8 *)*param_4;
      if (puVar6 == (undefined8 *)0x0) {
        return;
      }
      *puVar6 = local_18;
      puVar6[1] = uStack_10;
      puVar6[2] = local_8;
      return;
    case 0x13:
      FUN_00127b24(&local_20,param_1,param_4[1],param_4[2]);
      puVar6 = local_20;
      puVar3 = (undefined8 *)*param_4;
      if (puVar3 != (undefined8 *)0x0) {
        local_20 = &QListData::shared_null;
        local_18 = *puVar3;
        *puVar3 = puVar6;
        FUN_00132bd4();
      }
      FUN_00132bd4(&local_20);
      return;
    case 0x14:
      uVar1 = FUN_001289b0(param_1,param_4[1]);
      if ((undefined1 *)*param_4 == (undefined1 *)0x0) {
        return;
      }
      *(undefined1 *)*param_4 = uVar1;
      return;
    default:
      return;
    }
LAB_0013252c:
    FUN_00129adc(param_1,uVar4);
    return;
  }
  if (param_2 != 0xc) {
    if (param_2 == 10) {
      puVar6 = (undefined8 *)param_4[1];
      pcVar5 = (code *)*puVar6;
      if (pcVar5 == FUN_001323ec) {
        if (puVar6[1] == 0) {
          *(undefined4 *)*param_4 = 0;
          return;
        }
        return;
      }
      if (pcVar5 == FUN_0013241c) {
        if (puVar6[1] != 0) {
          return;
        }
        uVar2 = 1;
      }
      else if (pcVar5 == FUN_00132430) {
        if (puVar6[1] != 0) {
          return;
        }
        uVar2 = 2;
      }
      else {
        if (pcVar5 != FUN_00132458) {
          return;
        }
        if (puVar6[1] != 0) {
          return;
        }
        uVar2 = 3;
      }
      *(undefined4 *)*param_4 = uVar2;
      return;
    }
    if (param_2 == 0xb) {
      puVar7 = (undefined4 *)*param_4;
      if (param_3 == 0) {
        uVar2 = FUN_00132c5c();
      }
      else {
        uVar2 = 0xffffffff;
      }
      *puVar7 = uVar2;
      return;
    }
    if (param_2 == 1) {
      puVar6 = (undefined8 *)*param_4;
      if (param_3 == 0) {
        uVar4 = FUN_00127fdc();
        *puVar6 = uVar4;
        return;
      }
      if (param_3 == 1) {
        puVar3 = (undefined8 *)FUN_00127828();
        uVar4 = puVar3[1];
        *puVar6 = *puVar3;
        puVar6[1] = uVar4;
        puVar6[2] = puVar3[2];
        return;
      }
      return;
    }
    if (param_2 != 2) {
      if (param_2 != 3) {
        return;
      }
      if (param_3 == 1) {
        FUN_00129c94();
        return;
      }
      return;
    }
    if (param_3 != 0) {
      if (param_3 == 1) {
        FUN_00129c08();
        return;
      }
      return;
    }
    uVar4 = *(undefined8 *)*param_4;
    goto LAB_0013252c;
  }
  puVar7 = (undefined4 *)*param_4;
  if (param_3 == 6) {
LAB_00132700:
    if (*(int *)param_4[1] == 0) {
      uVar2 = FUN_00132c5c();
      goto LAB_00132710;
    }
  }
  else if (param_3 == 9) {
    if (*(int *)param_4[1] == 2) {
      uVar2 = FUN_00132dc4();
      goto LAB_00132710;
    }
  }
  else if (param_3 == 0) goto LAB_00132700;
  uVar2 = 0xffffffff;
LAB_00132710:
  *puVar7 = uVar2;
  return;
}

