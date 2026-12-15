// 功能：读取 a_ini_value。
// rea decompile_all
// name: get_a_ini_value
// address: 0x101cf8
// body: available
// range: 0x101cf8-0x10211f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fb3eeb11d9734a7a705442ad79e2f5a66b141f79e421b032b7a33dad0fe7481b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int get_a_ini_value(char *section,char *key,char *val)

{
  bool bVar1;
  char *__s2;
  int iVar2;
  line_status lVar3;
  FILE *__stream;
  size_t sVar4;
  ushort **ppuVar5;
  char *pcVar6;
  char *val_local;
  char *key_local;
  char *section_local;
  char line [1024];
  ini_struct ini_st;
  FILE *ini_filep;
  int found;
  int errs;
  int lineno;
  int len;
  int last;
  
  last = 0;
  lineno = 0;
  errs = 0;
  bVar1 = false;
  if (((section == (char *)0x0) || (key == (char *)0x0)) || (val == (char *)0x0)) {
    fwrite("iniparser: invalid param",1,0x18,_stdout);
  }
  else {
    __stream = fopen("/etc/dvrconfig.ini","r");
    if (__stream == (FILE *)0x0) {
      fprintf(_stdout,"iniparser: cannot open %s\n","/etc/dvrconfig.ini");
    }
    else {
      iVar2 = zalloc_buf(&ini_st);
      if (iVar2 == 0) {
        memset(line,0,0x400);
        do {
          while( true ) {
            do {
              pcVar6 = fgets(line + last,0x3ff - last,__stream);
              if (pcVar6 == (char *)0x0) goto LAB_001020fc;
              lineno = lineno + 1;
              sVar4 = strlen(line);
              len = (int)sVar4 + -1;
            } while (len == 0);
            if ((line[len] != '\n') && (0x3fe < len)) {
              fprintf(_stdout,"iniparser: input line too long in ini file (%d)\n",lineno);
              free_buf(&ini_st);
              fclose(__stream);
              return -1;
            }
            while ((-1 < len &&
                   ((line[len] == '\n' ||
                    (ppuVar5 = __ctype_b_loc(), ((*ppuVar5)[(byte)line[len]] & 0x2000) != 0))))) {
              line[len] = '\0';
              len = len + -1;
            }
            if (line[len] != '\\') break;
            last = len;
          }
          lVar3 = iniparser_line(line,ini_st.section,ini_st.key,ini_st.val);
          __s2 = ini_st.key;
          pcVar6 = ini_st.section;
          if (lVar3 < LINE_SECTION) {
            if ((lVar3 < LINE_EMPTY) && (lVar3 == LINE_ERROR)) {
              fprintf(_stdout,"iniparser: syntax error in the ini file (%d):\n",lineno);
              fprintf(_stdout,"-> %s\n",line);
              errs = errs + 1;
            }
          }
          else if (lVar3 == LINE_SECTION) {
            sVar4 = strlen(section);
            iVar2 = strncmp(section,pcVar6,sVar4);
            if (iVar2 == 0) {
              bVar1 = true;
            }
          }
          else if ((lVar3 == LINE_VALUE) && (bVar1)) {
            sVar4 = strlen(key);
            iVar2 = strncmp(key,__s2,sVar4);
            if (iVar2 == 0) {
              sVar4 = strlen(ini_st.val);
              strncpy(val,ini_st.val,sVar4 + 1);
              free_buf(&ini_st);
              fclose(__stream);
              return 0;
            }
          }
          last = 0;
        } while (errs < 1);
        fwrite("iniparser: error occur\n",1,0x17,_stdout);
LAB_001020fc:
        free_buf(&ini_st);
        fclose(__stream);
      }
      else {
        fwrite("iniparser: allocate memory error\n",1,0x21,_stdout);
        fclose(__stream);
      }
    }
  }
  return -1;
}

