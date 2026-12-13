// 功能：功能未能确认；可见对 skip_to_delim、substring 的调用。
// rea decompile_all
// name: make_arith_for_command
// address: 0x428188
// body: available
// range: 0x428188-0x428393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x428390 to 0x428074 make_command (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 make_arith_for_command(long param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  void *__ptr;
  undefined4 *puVar2;
  undefined8 uVar3;
  int iVar4;
  char *pcVar5;
  void *__ptr_00;
  void *__ptr_01;
  void *__ptr_02;
  
  iVar4 = 0;
  pcVar5 = (char *)**(undefined8 **)(param_1 + 8);
  __ptr_02 = (void *)0x0;
  __ptr_00 = (void *)0x0;
  __ptr_01 = (void *)0x0;
  while( true ) {
    for (; *pcVar5 == ' ' || *pcVar5 == '\t'; pcVar5 = pcVar5 + 1) {
    }
    iVar1 = skip_to_delim(pcVar5,0,&DAT_00480d9c,0x81);
    if (iVar1 < 1) {
      __ptr = (void *)0x0;
    }
    else {
      __ptr = (void *)substring(pcVar5,0,iVar1);
    }
    iVar4 = iVar4 + 1;
    if (iVar4 == 2) {
      __ptr_01 = (void *)FUN_00428034(__ptr);
    }
    else if (iVar4 == 3) {
      __ptr_00 = (void *)FUN_00428034(__ptr);
    }
    else if (iVar4 == 1) {
      __ptr_02 = (void *)FUN_00428034(__ptr);
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
    if (pcVar5[iVar1] == '\0') break;
    pcVar5 = pcVar5 + iVar1 + 1;
  }
  if (iVar4 != 3) {
    if (iVar4 < 3) {
      pcVar5 = "syntax error: arithmetic expression required";
    }
    else {
      pcVar5 = "syntax error: `;\' unexpected";
    }
    parser_error(param_3,pcVar5);
    parser_error(param_3,"syntax error: `((%s))\'",**(undefined8 **)(param_1 + 8));
    free(__ptr_02);
    free(__ptr_01);
    free(__ptr_00);
    last_command_exit_value = 2;
    return 0;
  }
  puVar2 = (undefined4 *)xmalloc(0x28);
  *puVar2 = 0;
  puVar2[1] = param_3;
  if (__ptr_02 == (void *)0x0) {
    __ptr_02 = (void *)FUN_00428034("1");
  }
  *(void **)(puVar2 + 2) = __ptr_02;
  if (__ptr_01 == (void *)0x0) {
    __ptr_01 = (void *)FUN_00428034("1");
  }
  *(void **)(puVar2 + 4) = __ptr_01;
  if (__ptr_00 == (void *)0x0) {
    __ptr_00 = (void *)FUN_00428034("1");
  }
  *(void **)(puVar2 + 6) = __ptr_00;
  *(undefined8 *)(puVar2 + 8) = param_2;
  dispose_words(param_1);
  uVar3 = make_command(0xc,puVar2);
  return uVar3;
}

