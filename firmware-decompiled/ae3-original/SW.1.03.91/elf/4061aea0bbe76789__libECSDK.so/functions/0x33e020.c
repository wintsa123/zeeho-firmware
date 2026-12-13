// 功能：功能未能确认；检查条件 param_2[0xd] != 0。
// rea decompile_all
// name: FUN_0033e020
// address: 0x33e020
// body: available
// range: 0x33e020-0x33e133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33e0f4 to 0x33d7c8 FUN_0033d7c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033e020(undefined8 param_1,undefined8 *param_2,undefined1 param_3)

{
  int iVar1;
  code *pcVar2;
  
  if (param_2[0xd] != 0) {
    FUN_003336f0();
    param_2[0xd] = 0;
  }
  FUN_00333338(param_1);
  pcVar2 = *(code **)(param_2[0x76] + 0x60);
  *param_2 = param_1;
  if ((*(byte *)((long)param_2 + 0x38f) & 0x20) != 0) {
    param_3 = 1;
  }
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_2,param_3);
    param_1 = *param_2;
  }
  FUN_0033cca8(param_1,"Closing connection %ld\n",param_2[0xc]);
  FUN_0032aaa0(param_2);
  if (*(int *)((long)param_2 + 0x274) != -1) {
    FUN_003229c0(param_2);
  }
  if (*(int *)(param_2 + 0x4e) == -1) {
    iVar1 = *(int *)(param_2 + 0x4f);
  }
  else {
    FUN_003229c0(param_2);
    iVar1 = *(int *)(param_2 + 0x4f);
  }
  if (iVar1 == -1) {
    iVar1 = *(int *)((long)param_2 + 0x27c);
  }
  else {
    FUN_003229c0(param_2);
    iVar1 = *(int *)((long)param_2 + 0x27c);
  }
  if (iVar1 != -1) {
    FUN_003229c0(param_2);
  }
  FUN_0032b648(*param_2,param_2,1);
  FUN_0033d7c8(param_2);
  return;
}

