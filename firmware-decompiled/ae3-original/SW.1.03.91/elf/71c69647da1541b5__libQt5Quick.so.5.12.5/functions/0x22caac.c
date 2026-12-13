// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0022caac
// address: 0x22caac
// body: available
// range: 0x22caac-0x22cc23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22cac8 to 0x22c014 FUN_0022c014 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22cacc to 0x22c028 FUN_0022c028 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22cad0 to 0x22c03c FUN_0022c03c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22cbe0 to 0x22ca2c FUN_0022ca2c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22cbec to 0x22ca4c FUN_0022ca4c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22cbf8 to 0x22c7d8 FUN_0022c7d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22cc14 to 0x22ca58 FUN_0022ca58 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22cc20 to 0x22c820 FUN_0022c820 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022caac(long param_1,int param_2,uint param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  if (param_2 == 0) {
    if (param_3 == 1) {
      FUN_0022c028();
      return;
    }
    if (param_3 == 2) {
      FUN_0022c03c();
      return;
    }
    if (param_3 == 0) {
      FUN_0022c014();
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if (pcVar4 == FUN_0022c014) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
      }
    }
    else {
      if (pcVar4 == FUN_0022c028) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 1;
      }
      else {
        if (pcVar4 != FUN_0022c03c) {
          return;
        }
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 2;
      }
      *(undefined4 *)*param_4 = uVar2;
    }
  }
  else if (param_2 == 1) {
    if (param_3 < 6) {
      lVar3 = *(long *)(param_1 + 8);
      switch(param_3) {
      case 0:
        uVar5 = *(undefined8 *)(lVar3 + 0x118);
        break;
      case 1:
        uVar5 = *(undefined8 *)(lVar3 + 0x128);
        break;
      case 2:
        uVar5 = *(undefined8 *)(lVar3 + 0x130);
        break;
      case 3:
        uVar5 = *(undefined8 *)(lVar3 + 0x138);
        break;
      case 4:
        uVar5 = *(undefined8 *)(lVar3 + 0x140);
        break;
      case 5:
        uVar5 = *(undefined8 *)(lVar3 + 0x120);
      }
      *(undefined8 *)*param_4 = uVar5;
    }
  }
  else if (param_2 == 2) {
    param_4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      FUN_0022ca2c(*param_4,param_1);
      return;
    case 1:
      FUN_0022ca4c(*param_4,param_1);
      return;
    case 2:
      FUN_0022c7d8(*param_4,param_1);
      return;
    case 3:
      *(undefined8 *)(*(long *)(param_1 + 8) + 0x138) = *param_4;
      break;
    case 4:
      FUN_0022ca58(*param_4,param_1);
      return;
    case 5:
      FUN_0022c820(*param_4,param_1);
      return;
    }
  }
  return;
}

