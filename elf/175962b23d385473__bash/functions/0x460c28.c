// 功能：功能未能确认；可见对 strlist_append、strlist_dispose 的调用。
// rea decompile_all
// name: FUN_00460c28
// address: 0x460c28
// body: available
// range: 0x460c28-0x4611f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00460c28(uint param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (((param_1 & 1) == 0) || (lVar2 = FUN_00460834(it_aliases), lVar2 == 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = strlist_append(0,lVar2);
    strlist_dispose(lVar2);
  }
  if (((param_1 >> 1 & 1) != 0) && (lVar2 = FUN_00460834(it_arrayvars,param_2), lVar2 != 0)) {
    uVar5 = strlist_append(uVar5,lVar2);
    strlist_dispose(lVar2);
  }
  if (((param_1 >> 2 & 1) != 0) && (lVar2 = FUN_00460834(it_bindings,param_2), lVar2 != 0)) {
    uVar5 = strlist_append(uVar5,lVar2);
    strlist_dispose(lVar2);
  }
  if (((param_1 >> 3 & 1) != 0) && (lVar2 = FUN_00460834(it_builtins,param_2), lVar2 != 0)) {
    uVar5 = strlist_append(uVar5,lVar2);
    strlist_dispose(lVar2);
  }
  if (((param_1 >> 6 & 1) != 0) && (lVar2 = FUN_00460834(it_disabled,param_2), lVar2 != 0)) {
    uVar5 = strlist_append(uVar5,lVar2);
    strlist_dispose(lVar2);
  }
  if (((param_1 >> 7 & 1) != 0) && (lVar2 = FUN_00460834(it_enabled,param_2), lVar2 != 0)) {
    uVar5 = strlist_append(uVar5,lVar2);
    strlist_dispose(lVar2);
  }
  if (((param_1 >> 8 & 1) != 0) && (lVar2 = FUN_00460834(it_exports,param_2), lVar2 != 0)) {
    uVar5 = strlist_append(uVar5,lVar2);
    strlist_dispose(lVar2);
  }
  if (((param_1 >> 10 & 1) != 0) && (lVar2 = FUN_00460834(it_functions,param_2), lVar2 != 0)) {
    uVar5 = strlist_append(uVar5,lVar2);
    strlist_dispose(lVar2);
  }
  if (((param_1 >> 0xc & 1) != 0) && (lVar2 = FUN_00460834(it_helptopics,param_2), lVar2 != 0)) {
    uVar5 = strlist_append(uVar5,lVar2);
    strlist_dispose(lVar2);
  }
  if (((param_1 >> 0xd & 1) != 0) && (lVar2 = FUN_00460834(it_hostnames,param_2), lVar2 != 0)) {
    uVar5 = strlist_append(uVar5,lVar2);
    strlist_dispose(lVar2);
  }
  if (((param_1 >> 0xe & 1) != 0) && (lVar2 = FUN_00460834(it_jobs,param_2), lVar2 != 0)) {
    uVar5 = strlist_append(uVar5,lVar2);
    strlist_dispose(lVar2);
  }
  if (((param_1 >> 0xf & 1) != 0) && (lVar2 = FUN_00460834(it_keywords,param_2), lVar2 != 0)) {
    uVar5 = strlist_append(uVar5,lVar2);
    strlist_dispose(lVar2);
  }
  if (((param_1 >> 0x10 & 1) != 0) && (lVar2 = FUN_00460834(it_running,param_2), lVar2 != 0)) {
    uVar5 = strlist_append(uVar5,lVar2);
    strlist_dispose(lVar2);
  }
  if (((param_1 >> 0x12 & 1) != 0) && (lVar2 = FUN_00460834(it_setopts,param_2), lVar2 != 0)) {
    uVar5 = strlist_append(uVar5,lVar2);
    strlist_dispose(lVar2);
  }
  if (((param_1 >> 0x13 & 1) != 0) && (lVar2 = FUN_00460834(it_shopts,param_2), lVar2 != 0)) {
    uVar5 = strlist_append(uVar5,lVar2);
    strlist_dispose(lVar2);
  }
  if (((param_1 >> 0x14 & 1) != 0) && (lVar2 = FUN_00460834(it_signals,param_2), lVar2 != 0)) {
    uVar5 = strlist_append(uVar5,lVar2);
    strlist_dispose(lVar2);
  }
  if (((param_1 >> 0x15 & 1) != 0) && (lVar2 = FUN_00460834(it_stopped,param_2), lVar2 != 0)) {
    uVar5 = strlist_append(uVar5,lVar2);
    strlist_dispose(lVar2);
  }
  if (((param_1 >> 0x17 & 1) != 0) && (lVar2 = FUN_00460834(it_variables,param_2), lVar2 != 0)) {
    uVar5 = strlist_append(uVar5,lVar2);
    strlist_dispose(lVar2);
  }
  if ((param_1 >> 4 & 1) != 0) {
    uVar3 = rl_completion_matches(param_2,command_word_completion_function);
    uVar4 = completions_to_stringlist();
    uVar5 = strlist_append(uVar5,uVar4);
    strvec_dispose(uVar3);
    strlist_dispose(uVar4);
  }
  if ((param_1 >> 9 & 1) != 0) {
    uVar3 = rl_completion_matches(param_2,FUN_004603c0);
    uVar4 = completions_to_stringlist();
    uVar5 = strlist_append(uVar5,uVar4);
    strvec_dispose(uVar3);
    strlist_dispose(uVar4);
  }
  if ((param_1 >> 0x16 & 1) != 0) {
    uVar3 = rl_completion_matches(param_2,rl_username_completion_function);
    uVar4 = completions_to_stringlist();
    uVar5 = strlist_append(uVar5,uVar4);
    strvec_dispose(uVar3);
    strlist_dispose(uVar4);
  }
  if ((param_1 >> 0xb & 1) != 0) {
    uVar3 = rl_completion_matches(param_2,bash_groupname_completion_function);
    uVar4 = completions_to_stringlist();
    uVar5 = strlist_append(uVar5,uVar4);
    strvec_dispose(uVar3);
    strlist_dispose(uVar4);
  }
  if ((param_1 >> 0x11 & 1) != 0) {
    uVar3 = rl_completion_matches(param_2,bash_servicename_completion_function);
    uVar4 = completions_to_stringlist();
    uVar5 = strlist_append(uVar5,uVar4);
    strvec_dispose(uVar3);
    strlist_dispose(uVar4);
  }
  iVar1 = rl_filename_completion_desired;
  if ((param_1 >> 5 & 1) != 0) {
    rl_completion_mark_symlink_dirs = 1;
    lVar2 = bash_directory_completion_matches(param_2);
    if ((iVar1 == 0 && lVar2 == 0) && (rl_filename_completion_desired == 1)) {
      rl_filename_completion_desired = 0;
    }
    uVar3 = completions_to_stringlist(lVar2);
    uVar5 = strlist_append(uVar5,uVar3);
    strvec_dispose(lVar2);
    strlist_dispose(uVar3);
  }
  return uVar5;
}

