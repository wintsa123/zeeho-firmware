// 功能：功能未能确认；可见对 mbschr、strlen 的调用。
// rea decompile_all
// name: FUN_004598c4
// address: 0x4598c4
// body: available
// range: 0x4598c4-0x459cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_004598c4(undefined8 *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  size_t sVar5;
  char *pcVar6;
  undefined1 *puVar7;
  char *pcVar8;
  void *__ptr;
  char *pcVar9;
  char *pcVar10;
  byte bVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  
  pcVar10 = (char *)*param_1;
  lVar4 = mbschr(pcVar10,0x24);
  if (lVar4 == 0) {
    if (*pcVar10 == '~') {
      cVar14 = '\0';
      cVar13 = '\0';
      cVar12 = '~';
      goto LAB_00459918;
    }
    lVar4 = mbschr(pcVar10,0x60);
    if (lVar4 != 0) {
      sVar5 = strlen(pcVar10);
      iVar3 = unclosed_pair(pcVar10,sVar5 & 0xffffffff,"`");
      if (iVar3 == 0) {
        cVar14 = '\0';
        cVar12 = '`';
        cVar13 = '\0';
        goto LAB_00459918;
      }
    }
LAB_004599e4:
    pcVar6 = (char *)FUN_004574c0(pcVar10,rl_completion_quote_character);
    if (*pcVar10 == *pcVar6) {
      iVar3 = strcmp(pcVar10,pcVar6);
      bVar2 = iVar3 == 0;
    }
    else {
      bVar2 = false;
    }
    bVar11 = bVar2 ^ 1;
    free(pcVar10);
    *param_1 = pcVar6;
  }
  else {
    cVar13 = *(char *)(lVar4 + 1);
    if (cVar13 == '(') {
      cVar14 = ')';
    }
    else if (cVar13 == '{') {
      cVar14 = '}';
    }
    else {
      cVar14 = '\0';
      cVar13 = '\0';
    }
    cVar12 = '$';
LAB_00459918:
    iVar3 = FUN_00457ef8(pcVar10,1);
    if (iVar3 != 0) goto LAB_004599e4;
    sVar5 = strlen(pcVar10);
    pcVar6 = (char *)xmalloc(sVar5 + 1);
    pcVar6 = strcpy(pcVar6,pcVar10);
    lVar4 = expand_prompt_string(pcVar6,0,0x8100400);
    if (lVar4 == 0) {
      free(pcVar6);
      free(pcVar10);
      puVar7 = (undefined1 *)xmalloc(1);
      *param_1 = puVar7;
      *puVar7 = 0;
      return 1;
    }
    pcVar8 = (char *)string_list();
    *param_1 = pcVar8;
    if (*pcVar10 == *pcVar8) {
      iVar3 = strcmp(pcVar10,pcVar8);
      bVar2 = iVar3 == 0;
    }
    else {
      bVar2 = false;
    }
    free(pcVar10);
    free(pcVar6);
    dispose_words(lVar4);
    bVar11 = bVar2 ^ 1;
    pcVar6 = (char *)*param_1;
    if ((rl_filename_quote_characters != (char *)0x0) && (*rl_filename_quote_characters != '\0')) {
      rl_filename_quote_characters = (char *)xrealloc(DAT_004b2748,0x1a);
      lVar4 = 0;
      iVar3 = 0;
      DAT_004b2748 = rl_filename_quote_characters;
      while( true ) {
        cVar1 = (&DAT_00482eca)[lVar4];
        if (cVar1 == '\0') break;
        if ((cVar1 != cVar12 && cVar1 != cVar13) && (cVar1 != cVar14)) {
          rl_filename_quote_characters[iVar3] = cVar1;
          iVar3 = iVar3 + 1;
        }
        lVar4 = lVar4 + 1;
      }
      rl_filename_quote_characters[iVar3] = '\0';
      FUN_00459234();
    }
  }
  if (no_symbolic_links != 0) {
    return bVar11;
  }
  if ((*pcVar6 == '.') && (pcVar6[1] == '\0')) {
    return bVar11;
  }
  __ptr = (void *)get_working_directory("symlink-hook");
  pcVar10 = (char *)make_absolute(pcVar6,__ptr);
  free(__ptr);
  pcVar8 = (char *)sh_canonpath(pcVar10,3);
  if (pcVar8 == (char *)0x0) {
    if ((dircomplete_spelling == 0) || (dircomplete_expand == 0)) goto LAB_00459b88;
    pcVar9 = (char *)dirspell(pcVar10);
    if (pcVar9 == (char *)0x0) goto LAB_00459b88;
    free(pcVar10);
    pcVar8 = (char *)sh_canonpath(pcVar9,3);
    bVar11 = bVar11 | pcVar8 != (char *)0x0;
    pcVar10 = pcVar9;
    if (pcVar8 == (char *)0x0) goto LAB_00459b88;
  }
  sVar5 = strlen(pcVar10);
  if (pcVar10[(long)(int)sVar5 + -1] == '/') {
    sVar5 = strlen(pcVar8);
    iVar3 = (int)sVar5;
    if (2 < iVar3) {
      pcVar8 = (char *)xrealloc(pcVar8,(long)(iVar3 + 2));
      pcVar8[iVar3] = '/';
      pcVar8[(long)iVar3 + 1] = '\0';
    }
  }
  cVar13 = *pcVar6;
  if ((dircomplete_expand_relpath != 0) ||
     ((1 < (byte)(cVar13 - 0x2eU) &&
      ((*pcVar10 != *pcVar8 || (iVar3 = strcmp(pcVar10,pcVar8), iVar3 != 0)))))) {
    bVar2 = false;
    if (*pcVar8 == cVar13) {
      iVar3 = strcmp(pcVar6,pcVar8);
      bVar2 = iVar3 == 0;
    }
    bVar11 = bVar11 | bVar2 ^ 1U;
  }
  free(pcVar6);
  *param_1 = pcVar8;
LAB_00459b88:
  free(pcVar10);
  return bVar11;
}

