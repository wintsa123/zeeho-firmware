// 功能：功能未能确认；可见对 snprintf、usleep 的调用。
// rea decompile_all
// name: FUN_004014cc
// address: 0x4014cc
// body: available
// range: 0x4014cc-0x4015d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d39a2f00ddb3ca46e293fd8bc3ac91e9fe8dcfe225605e0f37a6468a2e4ee398
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4015c0 to 0x400d30 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004014cc(undefined8 param_1,long param_2)

{
  char *param3;
  uint uVar1;
  char *param0;
  
  param0 = malloc(0x40);
  if (param0 == (char *)0x0) {
    return;
  }
  uVar1 = *(uint *)(param_2 + 4);
  if (uVar1 < 3) {
LAB_00401510:
    snprintf(param0,0x3f,"MSG step %d of %d",*(int *)(param_2 + 0x10),*(int *)(param_2 + 0xc));
    FUN_0040144c(param_1,param0);
    usleep(100);
    snprintf(param0,0x3f,"PROGRESS %d",*(int *)(param_2 + 0x14));
  }
  else {
    if (4 < uVar1) {
      if (uVar1 == 6) goto LAB_004015b4;
      goto LAB_00401510;
    }
    param3 = "SUCCESS";
    if (uVar1 != 3) {
      param3 = "FAILURE";
    }
    snprintf(param0,0x3f,"MSG %s",param3);
    FUN_0040144c(param_1,param0);
    sleep(5);
    strcpy(param0,"QUIT");
  }
  FUN_0040144c(param_1,param0);
LAB_004015b4:
  free(param0);
  return;
}

