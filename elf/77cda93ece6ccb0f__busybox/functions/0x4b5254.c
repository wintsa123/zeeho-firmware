// 功能：功能未能确认；检查条件 param_1[1] == 0。
// rea decompile_all
// name: FUN_004b5254
// address: 0x4b5254
// body: available
// range: 0x4b5254-0x4b535b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4b5348 to 0x4b5210 FUN_004b5210 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004b5254(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  
  piVar1 = DAT_00529358;
  if (*DAT_00529358 == 0) {
    return 1;
  }
  if (param_1[1] == 0) {
    plVar4 = *(long **)(DAT_00529358 + 0x12);
    while( true ) {
      if (plVar4 == (long *)0x0) {
        FUN_004a516c("%s: no current job",*param_1);
        return 1;
      }
      if (*(int *)((long)plVar4 + 0x14) == DAT_00529358[0x10]) break;
      plVar4 = (long *)*plVar4;
    }
  }
  else {
    plVar4 = (long *)FUN_004b4bc4();
    if (plVar4 == (long *)0x0) {
      return 1;
    }
  }
  if ((*(char *)*param_1 == 'f') && (piVar1[0x11] != 0)) {
    FUN_0045ff68(*piVar1,*(undefined4 *)((long)plVar4 + 0x18));
  }
  *(undefined4 *)((long)plVar4 + 0x10) = 0;
  iVar2 = FUN_00401f50(-*(int *)((long)plVar4 + 0x18),0x12);
  if (iVar2 < 0) {
    if (*DAT_00529350 == 3) {
      FUN_004b4894(plVar4);
      return 0;
    }
    FUN_004a4cf4("kill (SIGCONT)");
  }
  if (*(char *)*param_1 == 'f') {
    FUN_004b4558(plVar4);
    uVar3 = FUN_004b5210(plVar4);
    return uVar3;
  }
  return 0;
}

