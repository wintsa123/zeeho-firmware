// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0012e684
// address: 0x12e684
// body: available
// range: 0x12e684-0x12e777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12e68c to 0x12e534 FUN_0012e534 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x12e770 to 0x121a4c FUN_00121a4c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012e684(long *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined1 uVar1;
  undefined8 uVar2;
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      FUN_0012e534();
      return;
    }
    return;
  }
  if (param_2 == 10) {
    if (*(code **)param_4[1] != FUN_0012e534) {
      return;
    }
    if (((undefined8 *)param_4[1])[1] == 0) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    if (param_3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0012e768. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x60))(param_1,*(undefined1 *)*param_4);
      return;
    }
    if (param_3 == 4) {
      FUN_00121a4c(param_1,*(undefined8 *)*param_4);
      return;
    }
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar1 = (undefined1)param_1[2];
    break;
  case 1:
    *(undefined4 *)param_4 = *(undefined4 *)((long)param_1 + 0x14);
    return;
  case 2:
    uVar2 = FUN_00120814();
    goto LAB_0012e720;
  case 3:
    uVar1 = (**(code **)(*param_1 + 0x70))();
    break;
  case 4:
    uVar2 = FUN_00121aa8();
LAB_0012e720:
    *param_4 = uVar2;
  default:
    goto switchD_0012e6f8_default;
  }
  *(undefined1 *)param_4 = uVar1;
switchD_0012e6f8_default:
  return;
}

