// 功能：功能未能确认；可见对 strcmp、vfprintf 的调用。
// rea decompile_all
// name: FUN_004337a0
// address: 0x4337a0
// body: available
// range: 0x4337a0-0x433873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x433870 to 0x433768 FUN_00433768 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004337a0(char *param_1,undefined8 *param_2)

{
  char *param2;
  long lVar1;
  int iVar2;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar1 = DAT_004be048;
  fprintf(stderr,"%s: ",*(char **)(DAT_004be048 + 0x30));
  param2 = DAT_004bde78;
  if (DAT_004bde78 != (char *)0x0) {
    iVar2 = strcmp(*(char **)(lVar1 + 0x30),DAT_004bde78);
    if (iVar2 != 0) {
      fprintf(stderr,"%s: ",param2);
    }
    if ((*(char *)(lVar1 + 0x58) == '\0') || (0 < *(int *)(PTR_DAT_004bdaf8 + 0xc))) {
      fprintf(stderr,"line %d: ",*(int *)(lVar1 + 0x10));
    }
  }
  local_20 = *param_2;
  uStack_18 = param_2[1];
  local_10 = param_2[2];
  uStack_8 = param_2[3];
  vfprintf(stderr,param_1,&local_20);
  FUN_00433768(stderr);
  return;
}

