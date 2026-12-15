// 功能：功能未能确认；可见对 fwrite、zalloc_buf 的调用。
// rea decompile_all
// name: confirm_location_of_key
// address: 0x101a44
// body: available
// range: 0x101a44-0x101cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fb3eeb11d9734a7a705442ad79e2f5a66b141f79e421b032b7a33dad0fe7481b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int confirm_location_of_key(FILE *ini_filep,char *section,char *key,int *start)

{
  int iVar1;
  line_status lVar2;
  int iVar3;
  size_t sVar4;
  ushort **ppuVar5;
  long lVar6;
  char *pcVar7;
  int *start_local;
  char *key_local;
  char *section_local;
  FILE *ini_filep_local;
  char line [1024];
  ini_struct ini_st;
  int ret;
  int lineno;
  int len;
  
  lineno = 0;
  if (((section == (char *)0x0) || (key == (char *)0x0)) || (start == (int *)0x0)) {
    fwrite("iniparser:confirm_lacation_of_key: invalid param",1,0x30,_stderr);
    iVar1 = -1;
  }
  else {
    iVar1 = zalloc_buf(&ini_st);
    if (iVar1 == 0) {
      memset(line,0,0x400);
      do {
        do {
          do {
            do {
              pcVar7 = fgets(line,0x400,(FILE *)ini_filep);
              if (pcVar7 == (char *)0x0) {
                fwrite("iniparser:confirm_location_of_key: can not confirm the location\n",1,0x40,
                       _stderr);
                free_buf(&ini_st);
                return -1;
              }
              lineno = lineno + 1;
              sVar4 = strlen(line);
              iVar1 = (int)sVar4 + -1;
              len = iVar1;
              if (line[iVar1] != '\n') {
                fprintf(_stderr,"iniparser: input line too long(%d)\n",lineno);
                free_buf(&ini_st);
                return -1;
              }
              while ((-1 < len &&
                     ((line[len] == '\n' ||
                      (ppuVar5 = __ctype_b_loc(), ((*ppuVar5)[(byte)line[len]] & 0x2000) != 0))))) {
                line[len] = '\0';
                len = len + -1;
              }
            } while ((line[len] == '\\') ||
                    (lVar2 = iniparser_line(line,ini_st.section,ini_st.key,ini_st.val),
                    pcVar7 = ini_st.section, lVar2 != LINE_VALUE));
            sVar4 = strlen(section);
            iVar3 = strncmp(pcVar7,section,sVar4);
            pcVar7 = ini_st.key;
          } while (iVar3 != 0);
          sVar4 = strlen(ini_st.key);
          iVar3 = strncmp(pcVar7,key,sVar4);
        } while (iVar3 != 0);
        lVar6 = ftell((FILE *)ini_filep);
      } while ((int)lVar6 < 0);
      *start = ((int)lVar6 - iVar1) + -1;
      free_buf(&ini_st);
    }
    else {
      fwrite("iniparser: allocate memory error\n",1,0x21,_stderr);
      iVar1 = -1;
    }
  }
  return iVar1;
}

