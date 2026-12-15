// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_0041e9f0
// address: 0x41e9f0
// body: available
// range: 0x41e9f0-0x41eb77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41eb6c to 0x41d50c FUN_0041d50c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041e9f0(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  if (param_1 == (undefined8 *)0x0) {
    return 0xffffffff;
  }
  FUN_0041ba4c(*param_1,param_1 + 2,0,"event %d notification",param_2);
  switch(param_2) {
  case 2:
  case 3:
    *(undefined4 *)(param_1 + 5) = 1;
    break;
  case 4:
  case 5:
    if ((*(byte *)(param_1 + 0x58) >> 3 & 1) == 0) {
      FUN_00427ff0(2,"WPA state machine had not been started - initialize now");
      *(undefined4 *)((long)param_1 + 0x24) = 1;
      *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 8;
      uVar1 = FUN_0041d50c(param_1);
      if ((int)uVar1 == 1) {
        return uVar1;
      }
      *(undefined4 *)((long)param_1 + 0x24) = 0;
      *(undefined4 *)((long)param_1 + 0x2c) = 1;
    }
    else {
      if (*(int *)(param_1 + 0xb) != 0) {
        *(int *)(param_1[1] + 0x10) = *(int *)(param_1[1] + 0x10) + -1;
        *(undefined4 *)(param_1 + 0xb) = 0;
        *(undefined4 *)(param_1 + 0x55) = 1;
      }
      *(undefined4 *)(param_1 + 6) = 1;
    }
    break;
  case 6:
    FUN_00427ff0(2,"FT: Retry PTK configuration after association");
    FUN_0043c7ec(param_1);
    *(byte *)((long)param_1 + 0x2c1) = *(byte *)((long)param_1 + 0x2c1) | 1;
    return 0;
  case 8:
    *(undefined4 *)(param_1 + 0x46) = 0;
    return 0;
  }
  *(byte *)((long)param_1 + 0x2c1) = *(byte *)((long)param_1 + 0x2c1) & 0xfe;
  if (((*(byte *)(param_1 + 0x58) >> 4 & 1) == 0) || (param_2 != 0)) {
    *(undefined4 *)(param_1 + 0x45) = 0;
    memset(param_1 + 0x23,0,0x110);
    if (param_2 != 5) {
      FUN_0041d374(param_1);
    }
  }
  if ((*(byte *)(param_1 + 0x58) >> 1 & 1) == 0) {
    uVar1 = FUN_0041d50c(param_1);
    return uVar1;
  }
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
  return 0;
}

