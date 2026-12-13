// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: string_list_internal
// address: 0x4414cc
// body: available
// range: 0x4414cc-0x44163f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x441528 to 0x418280 <EXTERNAL>::strcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * string_list_internal(long *param_1,char *param_2)

{
  size_t sVar1;
  char *pcVar2;
  size_t sVar3;
  long lVar4;
  char *__dest;
  long *plVar5;
  char *pcVar6;
  
  if (param_1 == (long *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    sVar1 = strlen(*(char **)param_1[1]);
    if (*param_1 == 0) {
      pcVar2 = (char *)xmalloc(sVar1 + 1);
      pcVar2 = strcpy(pcVar2,*(char **)param_1[1]);
      return pcVar2;
    }
    if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
      sVar1 = 0;
    }
    else if (param_2[1] == '\0') {
      sVar1 = 1;
    }
    else if (param_2[2] == '\0') {
      sVar1 = 2;
    }
    else {
      sVar1 = strlen(param_2);
    }
    lVar4 = 0;
    plVar5 = param_1;
    while( true ) {
      sVar3 = strlen(*(char **)plVar5[1]);
      plVar5 = (long *)*plVar5;
      lVar4 = lVar4 + sVar3;
      if (plVar5 == (long *)0x0) break;
      if (param_1 != plVar5) {
        lVar4 = lVar4 + sVar1;
      }
    }
    pcVar2 = (char *)xmalloc(lVar4 + 1);
    pcVar6 = pcVar2;
    plVar5 = param_1;
    do {
      __dest = pcVar6;
      if (sVar1 != 0 && param_1 != plVar5) {
        if (sVar1 == 1) {
          __dest = pcVar6 + 1;
          *pcVar6 = *param_2;
        }
        else {
          __dest = pcVar6 + sVar1;
          memcpy(pcVar6,param_2,sVar1);
        }
      }
      pcVar6 = *(char **)plVar5[1];
      sVar3 = strlen(pcVar6);
      memcpy(__dest,pcVar6,sVar3);
      plVar5 = (long *)*plVar5;
      pcVar6 = __dest + sVar3;
    } while (plVar5 != (long *)0x0);
    *pcVar6 = '\0';
  }
  return pcVar2;
}

