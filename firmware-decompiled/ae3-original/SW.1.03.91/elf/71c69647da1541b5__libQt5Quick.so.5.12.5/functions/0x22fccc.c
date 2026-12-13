// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0022fccc
// address: 0x22fccc
// body: available
// range: 0x22fcb8-0x22fe27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22fcc8 to 0x22fa64 FUN_0022fa64 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22fcf8 to 0x22f6d8 FUN_0022f6d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22fd00 to 0x22f7e4 FUN_0022f7e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22fd08 to 0x22fa64 FUN_0022fa64 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22fd10 to 0x22f990 FUN_0022f990 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22fd18 to 0x22f9f8 FUN_0022f9f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22fd28 to 0x22f8ac FUN_0022f8ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22fe18 to 0x22f928 FUN_0022f928 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22fe20 to 0x22fbe4 FUN_0022fbe4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_0022fccc(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0022f6d8(param_1);
      return;
    case 1:
      FUN_0022f7e4(param_1);
      return;
    case 2:
      FUN_0022fa64(param_1);
      return;
    case 3:
      FUN_0022f990(param_1);
      return;
    case 4:
      FUN_0022f9f8(param_1);
      return;
    case 5:
      *(byte *)(*(long *)(param_1 + 8) + 0x90) = *(byte *)(*(long *)(param_1 + 8) + 0x90) | 1;
      FUN_0022fa64();
      return;
    case 6:
      FUN_0022f8ac(param_1);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    if ((code *)*puVar1 == FUN_0022f6d8) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
    }
    else if (((code *)*puVar1 == FUN_0022f7e4) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 1;
      return;
    }
  }
  else {
    if (param_2 == 0xb) {
      puVar3 = (undefined4 *)*param_4;
      if (param_3 == 1) {
        uVar2 = FUN_0022fffc();
      }
      else {
        uVar2 = 0xffffffff;
      }
      *puVar3 = uVar2;
      return;
    }
    if (param_2 == 1) {
      if (param_3 == 0) {
        *(undefined8 *)*param_4 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x78);
        return;
      }
      if (param_3 == 1) {
        *(undefined8 *)*param_4 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x80);
        return;
      }
      return;
    }
    if (param_2 == 2) {
      if (param_3 == 0) {
        FUN_0022f928(*(undefined8 *)*param_4);
        return;
      }
      if (param_3 == 1) {
        FUN_0022fbe4(param_1,*(undefined8 *)*param_4);
        return;
      }
      return;
    }
  }
  return;
}

