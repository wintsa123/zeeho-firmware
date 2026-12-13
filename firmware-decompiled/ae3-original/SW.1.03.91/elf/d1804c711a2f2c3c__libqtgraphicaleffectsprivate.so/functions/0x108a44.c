// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_00108a44
// address: 0x108a44
// body: available
// range: 0x108a44-0x108c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8a7f316d35446ad3265233976c0d3bb4f452e2895ce8bfa703645750043ac6bc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x108a70 to 0x1089e0 FUN_001089e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x108a78 to 0x1089f4 FUN_001089f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x108a80 to 0x108a08 FUN_00108a08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x108a88 to 0x108a1c FUN_00108a1c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x108a90 to 0x108a30 FUN_00108a30 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x108c2c to 0x108440 FUN_00108440 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x108c30 to 0x1084b0 FUN_001084b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x108c38 to 0x108518 FUN_00108518 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00108a44(long param_1,int param_2,uint param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  code *pcVar7;
  undefined4 *puVar8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_001089e0(param_1);
      return;
    case 1:
      FUN_001089f4(param_1);
      return;
    case 2:
      FUN_00108a08(param_1);
      return;
    case 3:
      FUN_00108a1c(param_1);
      return;
    case 4:
      FUN_00108a30(param_1);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar7 = (code *)*puVar1;
    if (pcVar7 == FUN_001089e0) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
    }
    else if (pcVar7 == FUN_001089f4) {
      if (puVar1[1] == 0) {
        uVar5 = 1;
        goto LAB_00108ae0;
      }
    }
    else if (pcVar7 == FUN_00108a08) {
      if (puVar1[1] == 0) {
        uVar5 = 2;
        goto LAB_00108ae0;
      }
    }
    else if (pcVar7 == FUN_00108a1c) {
      if (puVar1[1] == 0) {
        uVar5 = 3;
LAB_00108ae0:
        *(undefined4 *)*param_4 = uVar5;
        return;
      }
    }
    else if ((pcVar7 == FUN_00108a30) && (puVar1[1] == 0)) {
      uVar5 = 4;
      goto LAB_00108ae0;
    }
  }
  else {
    if (param_2 == 0xb) {
      puVar8 = (undefined4 *)*param_4;
      if (param_3 < 2) {
        uVar5 = FUN_00108d90();
      }
      else {
        uVar5 = 0xffffffff;
      }
      *puVar8 = uVar5;
      return;
    }
    if (param_2 == 1) {
      param_4 = (undefined8 *)*param_4;
      switch(param_3) {
      case 0:
        uVar6 = *(undefined8 *)(param_1 + 0x40);
        break;
      case 1:
        uVar6 = *(undefined8 *)(param_1 + 0x48);
        break;
      case 2:
        uVar2 = *(undefined8 *)(param_1 + 0x28);
        uVar6 = *(undefined8 *)(param_1 + 0x30);
        uVar3 = *(undefined8 *)(param_1 + 0x38);
        *param_4 = *(undefined8 *)(param_1 + 0x20);
        param_4[1] = uVar2;
        param_4[2] = uVar6;
        param_4[3] = uVar3;
        return;
      case 3:
        if (*(long *)(param_1 + 0x48) == 0) {
          bVar4 = false;
        }
        else {
          bVar4 = *(long *)(param_1 + 0x40) != *(long *)(param_1 + 0x48);
        }
        *(bool *)param_4 = bVar4;
        return;
      case 4:
        *(undefined4 *)param_4 = *(undefined4 *)(param_1 + 0x58);
        return;
      default:
        goto switchD_00108a68_default;
      }
      *param_4 = uVar6;
      return;
    }
    if (param_2 == 2) {
      if (param_3 == 2) {
        FUN_001084b0();
        return;
      }
      if (param_3 == 4) {
        FUN_00108518(param_1,*(undefined4 *)*param_4);
        return;
      }
      if (param_3 == 0) {
        uVar6 = *(undefined8 *)*param_4;
LAB_00108c2c:
        FUN_00108440(param_1,uVar6);
        return;
      }
    }
    else if ((param_2 == 3) && (param_3 == 0)) {
      uVar6 = 0;
      goto LAB_00108c2c;
    }
  }
switchD_00108a68_default:
  return;
}

