// 功能：功能未能确认；可见对 QQuickTransform::update 的调用。
// rea decompile_all
// name: FUN_0032c1b4
// address: 0x32c1b4
// body: available
// range: 0x32c1b4-0x32c347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x32c1d8 to 0x32bbe8 FUN_0032bbe8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x32c1dc to 0x32bc00 FUN_0032bc00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x32c1e0 to 0x32bc18 FUN_0032bc18 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x32c1e4 to 0x32bc30 FUN_0032bc30 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x32c1e8 to 0x32bc48 FUN_0032bc48 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x32c32c to 0x32c058 FUN_0032c058 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032c1b4(QQuickTransform *param_1,int param_2,uint param_3,long *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  double *pdVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0032bbe8();
      return;
    case 1:
      FUN_0032bc00();
      return;
    case 2:
      FUN_0032bc18();
      return;
    case 3:
      FUN_0032bc30();
      return;
    case 4:
      FUN_0032bc48();
      return;
    }
  }
  else if (param_2 == 10) {
    puVar2 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar2;
    if (pcVar4 == FUN_0032bbe8) {
      if (puVar2[1] == 0) {
        *(undefined4 *)*param_4 = 0;
      }
    }
    else {
      if (pcVar4 == FUN_0032bc00) {
        if (puVar2[1] != 0) {
          return;
        }
        uVar5 = 1;
      }
      else if (pcVar4 == FUN_0032bc18) {
        if (puVar2[1] != 0) {
          return;
        }
        uVar5 = 2;
      }
      else if (pcVar4 == FUN_0032bc30) {
        if (puVar2[1] != 0) {
          return;
        }
        uVar5 = 3;
      }
      else {
        if (pcVar4 != FUN_0032bc48) {
          return;
        }
        if (puVar2[1] != 0) {
          return;
        }
        uVar5 = 4;
      }
      *(undefined4 *)*param_4 = uVar5;
    }
  }
  else if (param_2 == 1) {
    puVar2 = (undefined8 *)*param_4;
    if (param_3 < 4) {
      lVar1 = *(long *)(param_1 + 8);
      switch(param_3) {
      case 0:
        uVar7 = *(undefined4 *)(lVar1 + 0x7c);
        uVar5 = *(undefined4 *)(lVar1 + 0x80);
        *(undefined4 *)puVar2 = *(undefined4 *)(lVar1 + 0x78);
        *(undefined4 *)((long)puVar2 + 4) = uVar7;
        *(undefined4 *)(puVar2 + 1) = uVar5;
        return;
      case 1:
        uVar6 = *(undefined8 *)(lVar1 + 0x88);
        break;
      case 2:
        uVar6 = *(undefined8 *)(lVar1 + 0x90);
        break;
      case 3:
        uVar6 = *(undefined8 *)(lVar1 + 0x98);
      }
      *puVar2 = uVar6;
    }
  }
  else if (param_2 == 2) {
    pdVar3 = (double *)*param_4;
    switch(param_3) {
    case 0:
      FUN_0032c058();
      return;
    case 1:
      if (*(double *)(*(long *)(param_1 + 8) + 0x88) == *pdVar3) {
        return;
      }
      *(double *)(*(long *)(param_1 + 8) + 0x88) = *pdVar3;
      QQuickTransform::update(param_1);
      FUN_0032bc00(param_1);
      FUN_0032bc48(param_1);
      return;
    case 2:
      if (*(double *)(*(long *)(param_1 + 8) + 0x90) == *pdVar3) {
        return;
      }
      *(double *)(*(long *)(param_1 + 8) + 0x90) = *pdVar3;
      QQuickTransform::update(param_1);
      FUN_0032bc18(param_1);
      FUN_0032bc48(param_1);
      return;
    case 3:
      if (*(double *)(*(long *)(param_1 + 8) + 0x98) == *pdVar3) {
        return;
      }
      *(double *)(*(long *)(param_1 + 8) + 0x98) = *pdVar3;
      QQuickTransform::update(param_1);
      FUN_0032bc30(param_1);
      FUN_0032bc48(param_1);
      return;
    }
  }
  return;
}

