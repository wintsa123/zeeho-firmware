// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_00380d80
// address: 0x380d80
// body: available
// range: 0x380d80-0x380e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x380d9c to 0x380d2c FUN_00380d2c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x380da0 to 0x380d40 FUN_00380d40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x380da4 to 0x380d54 FUN_00380d54 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00380d80(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  if (param_2 == 0) {
    if (param_3 == 1) {
      FUN_00380d40();
      return;
    }
    if (param_3 == 2) {
      FUN_00380d54();
      return;
    }
    if (param_3 == 0) {
      FUN_00380d2c();
      return;
    }
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar1;
    if (pcVar3 == FUN_00380d2c) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar3 == FUN_00380d40) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else {
      if (pcVar3 != FUN_00380d54) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 != 1) {
    return;
  }
  switch(param_3) {
  case 0:
    uVar2 = *(undefined4 *)(param_1 + 0x68);
    break;
  case 1:
    uVar2 = *(undefined4 *)(param_1 + 0x6c);
    break;
  case 2:
    uVar2 = *(undefined4 *)(param_1 + 0x70);
    break;
  case 3:
    *(long *)*param_4 = param_1;
  default:
    goto switchD_00380e44_default;
  }
  *(undefined4 *)*param_4 = uVar2;
switchD_00380e44_default:
  return;
}

