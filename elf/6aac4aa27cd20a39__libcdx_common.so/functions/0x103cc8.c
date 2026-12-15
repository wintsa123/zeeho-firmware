// 功能：功能未能确认；可见对 xstrdup、strstrip 的调用。
// rea decompile_all
// name: iniparser_line
// address: 0x103cc8
// body: available
// range: 0x103cc8-0x103f4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 11bae159cddcdb7c87a5fbee60fe8f62ab435fc1a858a6cfed654fc5b1eccdb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


line_status iniparser_line(char *input_line,char *section,char *key,char *value)

{
  uint len_00;
  int iVar1;
  char *s;
  char *value_local;
  char *key_local;
  char *section_local;
  char *input_line_local;
  size_t len;
  char *line;
  line_status sta;
  
  s = xstrdup(input_line);
  len_00 = strstrip(s);
  if ((ulong)len_00 == 0) {
    sta = LINE_EMPTY;
  }
  else if ((*s == '#') || (*s == ';')) {
    sta = LINE_COMMENT;
  }
  else if ((*s == '[') && (s[(ulong)len_00 - 1] == ']')) {
    sscanf(s,"[%1024[^]]",section);
    strstrip(section);
    strlwc(section,section,len_00);
    sta = LINE_SECTION;
  }
  else {
    iVar1 = sscanf(s,"%1024[^=] = \"%1024[^\"]\"",key,value);
    if ((iVar1 == 2) || (iVar1 = sscanf(s,"%1024[^=] = \'%1024[^\']\'",key,value), iVar1 == 2)) {
      strstrip(key);
      strlwc(key,key,len_00);
      iVar1 = strcmp(value,"\"\"");
      if ((iVar1 == 0) || (iVar1 = strcmp(value,"\'\'"), iVar1 == 0)) {
        *value = '\0';
      }
      sta = LINE_VALUE;
    }
    else {
      iVar1 = sscanf(s,"%1024[^=] = %1024[^;#]",key,value);
      if (iVar1 == 2) {
        strstrip(key);
        strlwc(key,key,len_00);
        strstrip(value);
        sta = LINE_VALUE;
      }
      else {
        iVar1 = sscanf(s,"%1024[^=] = %1024[;#]",key,value);
        if ((iVar1 == 2) || (iVar1 = sscanf(s,"%1024[^=] %1024[=]",key,value), iVar1 == 2)) {
          strstrip(key);
          strlwc(key,key,len_00);
          *value = '\0';
          sta = LINE_VALUE;
        }
        else {
          sta = LINE_ERROR;
        }
      }
    }
  }
  free(s);
  return sta;
}

