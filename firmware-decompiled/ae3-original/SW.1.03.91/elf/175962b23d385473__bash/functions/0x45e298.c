// 功能：功能未能确认；可见对 find_variable_tempenv、absolute_program 的调用。
// rea decompile_all
// name: search_for_command
// address: 0x45e298
// body: available
// range: 0x45e298-0x45e433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x45e314 to 0x418280 <EXTERNAL>::strcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * search_for_command(char *param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  size_t sVar6;
  char *pcVar7;
  void *__ptr;
  ulong uVar8;
  
  lVar5 = find_variable_tempenv("PATH");
  if ((lVar5 == 0) || ((*(uint *)(lVar5 + 0x28) >> 0x14 & 1) == 0)) {
    iVar3 = absolute_program(param_1);
    if ((iVar3 == 0) && (pcVar7 = (char *)phash_search(param_1), pcVar7 != (char *)0x0)) {
      if ((posixly_correct == 0) && (check_hashed_filenames == 0)) {
        return pcVar7;
      }
      uVar4 = file_status(pcVar7);
      if ((uVar4 & 3) == 3) {
        return pcVar7;
      }
      phash_remove(param_1);
      free(pcVar7);
      bVar2 = false;
    }
    else {
      bVar2 = false;
    }
  }
  else {
    bVar2 = true;
  }
  iVar3 = absolute_program(param_1);
  if (iVar3 != 0) {
    sVar6 = strlen(param_1);
    pcVar7 = (char *)xmalloc(sVar6 + 1);
    pcVar7 = strcpy(pcVar7,param_1);
    return pcVar7;
  }
  if ((param_2 >> 1 & 1) == 0) {
    bVar1 = bVar2;
    if (lVar5 != 0) {
      bVar1 = true;
    }
    if (bVar1) {
      __ptr = *(void **)(lVar5 + 8);
    }
    else {
      __ptr = (void *)0x0;
    }
  }
  else {
    __ptr = (void *)conf_standard_path();
  }
  pcVar7 = (char *)FUN_0045e074(param_1,__ptr,0x24);
  if ((((pcVar7 != (char *)0x0) && (hashing_enabled != 0)) && (!bVar2)) &&
     (((param_2 & 1) != 0 &&
      (((*pcVar7 != *param_1 || (iVar3 = strcmp(pcVar7,param_1), iVar3 != 0)) ||
       (uVar8 = file_status(pcVar7), (uVar8 & 2) != 0)))))) {
    phash_insert(param_1,pcVar7,dot_found_in_search,1);
  }
  if ((param_2 & 2) != 0) {
    free(__ptr);
  }
  return pcVar7;
}

