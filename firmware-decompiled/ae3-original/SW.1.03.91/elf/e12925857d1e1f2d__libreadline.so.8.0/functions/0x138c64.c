// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: tilde_expand_word
// address: 0x138c64
// body: available
// range: 0x138c64-0x138e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x138ca4 to 0x116640 <EXTERNAL>::strcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x138ce0 to 0x138be0 FUN_00138be0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * tilde_expand_word(char *param_1)

{
  int iVar1;
  char cVar2;
  size_t sVar3;
  char *pcVar4;
  long lVar5;
  char *pcVar6;
  passwd *ppVar7;
  
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  if (*param_1 != '~') {
    sVar3 = strlen(param_1);
    pcVar4 = (char *)xmalloc(sVar3 + 1);
    pcVar4 = strcpy(pcVar4,param_1);
    return pcVar4;
  }
  if (param_1[1] == '/' || param_1[1] == '\0') {
    pcVar4 = sh_get_env_value("HOME");
    if (pcVar4 == (char *)0x0) {
      pcVar4 = (char *)sh_get_home_dir();
    }
    pcVar4 = (char *)FUN_00138be0(pcVar4,param_1,1);
    return pcVar4;
  }
  strlen(param_1);
  pcVar4 = (char *)xmalloc();
  lVar5 = 0;
  while( true ) {
    iVar1 = (int)lVar5 + 1;
    cVar2 = param_1[lVar5 + 1];
    if (cVar2 == '/' || cVar2 == '\0') break;
    pcVar4[lVar5] = cVar2;
    lVar5 = lVar5 + 1;
  }
  pcVar4[lVar5] = '\0';
  if ((tilde_expansion_preexpansion_hook != (code *)0x0) &&
     (lVar5 = (*tilde_expansion_preexpansion_hook)(pcVar4), lVar5 != 0)) {
    pcVar6 = (char *)FUN_00138be0(lVar5,param_1,iVar1);
    xfree(pcVar4);
    xfree(lVar5);
    return pcVar6;
  }
  ppVar7 = getpwnam(pcVar4);
  if (ppVar7 == (passwd *)0x0) {
    if ((tilde_expansion_failure_hook != (code *)0x0) &&
       (lVar5 = (*tilde_expansion_failure_hook)(pcVar4), lVar5 != 0)) {
      pcVar6 = (char *)FUN_00138be0(lVar5,param_1,iVar1);
      xfree(lVar5);
      if (pcVar6 != (char *)0x0) goto LAB_00138ddc;
    }
    sVar3 = strlen(param_1);
    pcVar6 = (char *)xmalloc(sVar3 + 1);
    pcVar6 = strcpy(pcVar6,param_1);
  }
  else {
    pcVar6 = (char *)FUN_00138be0(ppVar7->pw_dir,param_1,iVar1);
  }
LAB_00138ddc:
  xfree(pcVar4);
  endpwent();
  return pcVar6;
}

