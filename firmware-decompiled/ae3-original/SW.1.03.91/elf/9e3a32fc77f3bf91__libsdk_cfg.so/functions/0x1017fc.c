// 功能：功能未能确认；可见对 strstrip、strcpy 的调用。
// rea decompile_all
// name: iniparser_line
// address: 0x1017fc
// body: available
// range: 0x1017fc-0x101a43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fb3eeb11d9734a7a705442ad79e2f5a66b141f79e421b032b7a33dad0fe7481b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


line_status iniparser_line(char *input_line,char *section,char *key,char *value)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  char *value_local;
  char *key_local;
  char *section_local;
  char *input_line_local;
  int len;
  line_status sta;
  
  pcVar2 = strstrip(input_line);
  strcpy(input_line,pcVar2);
  sVar3 = strlen(input_line);
  if ((int)sVar3 < 1) {
    sta = LINE_EMPTY;
  }
  else if ((*input_line == '#') || (*input_line == ';')) {
    sta = LINE_COMMENT;
  }
  else if ((*input_line == '[') && (input_line[(long)(int)sVar3 + -1] == ']')) {
    __isoc99_sscanf(input_line,"[%[^]]",section);
    pcVar2 = strstrip(section);
    strcpy(section,pcVar2);
    sta = LINE_SECTION;
  }
  else {
    iVar1 = __isoc99_sscanf(input_line,"%[^=] = \"%[^\"]\"",key,value);
    if (((iVar1 == 2) ||
        (iVar1 = __isoc99_sscanf(input_line,"%[^=] = \'%[^\']\'",key,value), iVar1 == 2)) ||
       (iVar1 = __isoc99_sscanf(input_line,"%[^=] = %[^;#]",key,value), iVar1 == 2)) {
      pcVar2 = strstrip(key);
      strcpy(key,pcVar2);
      pcVar2 = strstrip(value);
      strcpy(value,pcVar2);
      iVar1 = strcmp(value,"\"\"");
      if ((iVar1 == 0) || (iVar1 = strcmp(value,"\'\'"), iVar1 == 0)) {
        *value = '\0';
      }
      sta = LINE_VALUE;
    }
    else {
      iVar1 = __isoc99_sscanf(input_line,"%[^=] = %[;#]",key,value);
      if ((iVar1 == 2) || (iVar1 = __isoc99_sscanf(input_line,"%[^=] %[=]",key,value), iVar1 == 2))
      {
        pcVar2 = strstrip(key);
        strcpy(key,pcVar2);
        *value = '\0';
        sta = LINE_VALUE;
      }
      else {
        sta = LINE_ERROR;
      }
    }
  }
  return sta;
}

