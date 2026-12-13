// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: FUN_004581a8
// address: 0x4581a8
// body: available
// range: 0x4581a8-0x458413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_004581a8(char *param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  long lVar7;
  code *pcVar8;
  
  if (param_2 == 0) {
    if (DAT_004b2678 != (char *)0x0) {
      free(DAT_004b2678);
    }
    if (*param_1 == '`') {
      pcVar6 = param_1 + 1;
    }
    else if (*param_1 == '$') {
      pcVar6 = param_1 + 2;
      if (param_1[1] != '(') {
        pcVar6 = param_1;
      }
    }
    else {
      pcVar6 = param_1;
    }
    DAT_004b2688 = (int)pcVar6 - (int)param_1;
    rl_completion_suppress_quote = 1;
    DAT_004b2680 = param_1;
    sVar4 = strlen(pcVar6);
    pcVar5 = (char *)xmalloc(sVar4 + 1);
    pcVar6 = strcpy(pcVar5,pcVar6);
    DAT_004b2678 = pcVar6;
    if (DAT_004b2690 != (long *)0x0) {
      free(DAT_004b2690);
    }
    sVar4 = strlen(pcVar6);
    pcVar6 = pcVar6 + (sVar4 - 1);
    while (((DAT_004b2678 < pcVar6 && (cVar2 = *pcVar6, cVar2 != ' ' && cVar2 != '\t')) &&
           ((cVar2 == '\0' || (lVar7 = mbschr(";|&{(`"), lVar7 == 0))))) {
      pcVar6 = pcVar6 + -1;
    }
    if (DAT_004b2678 < pcVar6) {
      pcVar5 = pcVar6 + 1;
      DAT_004b2688 = DAT_004b2688 + ((int)pcVar5 - (int)DAT_004b2678);
      if (*pcVar6 == ' ' || *pcVar6 == '\t') {
        pcVar8 = rl_filename_completion_function;
      }
      else {
        pcVar8 = command_word_completion_function;
      }
    }
    else {
      pcVar8 = command_word_completion_function;
      pcVar5 = DAT_004b2678;
    }
    DAT_004b2690 = (long *)rl_completion_matches(pcVar5,pcVar8);
    DAT_004b2698 = 0;
    if ((DAT_004b2690 != (long *)0x0) && (*DAT_004b2690 != 0)) {
      DAT_004b2698 = (uint)(DAT_004b2690[1] != 0);
    }
    if ((((DAT_004b2690 == (long *)0x0) || (*DAT_004b2690 == 0)) || (DAT_004b2690[1] != 0)) ||
       (iVar3 = FUN_00458170(), iVar3 == 0)) {
      rl_completion_suppress_append = 1;
    }
    else {
      rl_completion_append_character = 0x2f;
    }
  }
  if ((DAT_004b2690 == (long *)0x0) || ((char *)DAT_004b2690[(int)DAT_004b2698] == (char *)0x0)) {
    pcVar6 = (char *)0x0;
    rl_filename_quoting_desired = 0;
  }
  else {
    sVar4 = strlen((char *)DAT_004b2690[(int)DAT_004b2698]);
    pcVar6 = (char *)xmalloc(sVar4 + (long)(DAT_004b2688 + 1));
    sVar4 = (size_t)DAT_004b2688;
    if (DAT_004b2688 == 1) {
      *pcVar6 = *DAT_004b2680;
    }
    else {
      strncpy(pcVar6,DAT_004b2680,sVar4);
    }
    uVar1 = DAT_004b2698 + 1;
    strcpy(pcVar6 + sVar4,(char *)DAT_004b2690[(int)DAT_004b2698]);
    DAT_004b2698 = uVar1;
  }
  return pcVar6;
}

