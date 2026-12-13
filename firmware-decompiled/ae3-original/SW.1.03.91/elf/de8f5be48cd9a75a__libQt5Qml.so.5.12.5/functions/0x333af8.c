// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00333af8
// address: 0x333af8
// body: available
// range: 0x333af8-0x333bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x333b0c to 0x333240 FUN_00333240 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x333b10 to 0x333254 FUN_00333254 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x333be0 to 0x3339e4 FUN_003339e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x333be8 to 0x3333c0 FUN_003333c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00333af8(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      FUN_00333240();
      return;
    }
    if (param_3 == 1) {
      FUN_00333254();
      return;
    }
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    if ((code *)*puVar1 == FUN_00333240) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
    }
    else if (((code *)*puVar1 == FUN_00333254) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 1;
      return;
    }
  }
  else {
    if (param_2 == 1) {
      param_4 = (undefined8 *)*param_4;
      if (param_3 == 1) {
        uVar2 = *(undefined1 *)(*(long *)(param_1 + 8) + 0x80);
      }
      else {
        if (param_3 != 2) {
          if (param_3 == 0) {
            uVar3 = FUN_00333398();
            *param_4 = uVar3;
            return;
          }
          return;
        }
        uVar2 = *(undefined1 *)(*(long *)(param_1 + 8) + 0x82);
      }
      *(undefined1 *)param_4 = uVar2;
      return;
    }
    if (param_2 == 2) {
      param_4 = (undefined8 *)*param_4;
      if (param_3 == 1) {
        FUN_003333c0(param_1,*(undefined1 *)param_4);
        return;
      }
      if (param_3 == 2) {
        *(undefined1 *)(*(long *)(param_1 + 8) + 0x82) = *(undefined1 *)param_4;
        return;
      }
      if (param_3 == 0) {
        FUN_003339e4(param_1,*param_4);
        return;
      }
    }
  }
  return;
}

