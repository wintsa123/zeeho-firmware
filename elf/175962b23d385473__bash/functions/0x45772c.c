// 功能：功能未能确认；可见对 mbschr、sh_single_quote 的调用。
// rea decompile_all
// name: FUN_0045772c
// address: 0x45772c
// body: available
// range: 0x45772c-0x4579e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0045772c(char *param_1,int param_2,char *param_3)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  char *__s;
  size_t sVar5;
  char *pcVar6;
  char *__s_00;
  int iVar7;
  char *pcVar8;
  
  if ((*param_3 == '\0') && (lVar3 = mbschr(param_1,10), lVar3 != 0)) {
    iVar7 = 2;
LAB_0045778c:
    if ((((*param_3 == '\"') && (history_expansion != 0)) && (iVar7 == 1)) &&
       ((history_expansion_inhibited == 0 && (lVar3 = mbschr(param_1,0x21), lVar3 != 0)))) {
      *param_3 = '\0';
      iVar7 = 3;
    }
  }
  else {
    if (*param_3 == '\"') {
      iVar7 = 1;
      goto LAB_0045778c;
    }
    if (*param_3 != '\'') {
      iVar7 = 3;
      goto LAB_0045778c;
    }
    iVar7 = 2;
  }
  if ((*param_1 != '~') || (!(iVar7 != 3 && param_2 == 1))) {
    if (iVar7 == 2) {
      __s = (char *)sh_single_quote(param_1);
      goto LAB_00457894;
    }
    pcVar4 = param_1;
    if (iVar7 != 3) goto LAB_00457808;
    puVar1 = &DAT_004b2574;
    if (complete_fullquote != 0) {
      puVar1 = (undefined *)0x0;
    }
    __s = (char *)sh_backslash_quote(param_1,puVar1,0);
LAB_00457814:
    __s_00 = __s;
    if (param_1 != pcVar4) goto LAB_0045781c;
  }
  else {
    pcVar4 = (char *)bash_tilde_expand(param_1,0);
    if (iVar7 != 2) {
LAB_00457808:
      __s = (char *)sh_double_quote(pcVar4);
      goto LAB_00457814;
    }
    __s = (char *)sh_single_quote();
    if (param_1 == pcVar4) goto LAB_00457894;
LAB_0045781c:
    free(pcVar4);
    __s_00 = __s;
  }
  __s = __s_00;
  if (__s_00 != (char *)0x0 && iVar7 == 3) {
    sVar5 = strlen(__s_00);
    __s = (char *)xmalloc((long)((int)sVar5 * 2 + 1));
    pcVar8 = __s;
    for (pcVar4 = __s_00; *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
      if (*pcVar4 == '\\') {
        pcVar6 = pcVar8 + 2;
        *pcVar8 = '\\';
        pcVar8[1] = pcVar4[1];
        if (pcVar4[1] == '\0') goto LAB_00457868;
        pcVar4 = pcVar4 + 1;
      }
      else {
        lVar3 = mbschr(rl_completer_word_break_characters);
        if (lVar3 != 0) {
          *pcVar8 = '\\';
          pcVar8 = pcVar8 + 1;
        }
        if (((pcVar4 == __s_00) && (*pcVar4 == '~')) && (iVar2 = file_exists(pcVar4), iVar2 != 0)) {
          *pcVar8 = '\\';
          pcVar8 = pcVar8 + 1;
        }
        pcVar6 = pcVar8 + 1;
        *pcVar8 = *pcVar4;
      }
      pcVar8 = pcVar6;
    }
    pcVar6 = pcVar8;
LAB_00457868:
    *pcVar6 = '\0';
    free(__s_00);
  }
LAB_00457894:
  if (__s == (char *)0x0) {
    iVar2 = 1;
    pcVar4 = (char *)xmalloc(1);
    *pcVar4 = '\0';
  }
  else {
    sVar5 = strlen(__s);
    iVar2 = (int)sVar5;
    pcVar4 = (char *)xmalloc((long)(iVar2 + 1));
    strcpy(pcVar4,__s);
  }
  if (iVar7 != 3 && param_2 == 2) {
    pcVar4[(long)iVar2 + -1] = '\0';
  }
  free(__s);
  return pcVar4;
}

