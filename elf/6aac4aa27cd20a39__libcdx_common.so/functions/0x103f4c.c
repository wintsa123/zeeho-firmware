// 功能：功能未能确认；可见对 fopen、dictionary_new 的调用。
// rea decompile_all
// name: iniparser_load
// address: 0x103f4c
// body: available
// range: 0x103f4c-0x10433b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 11bae159cddcdb7c87a5fbee60fe8f62ab435fc1a858a6cfed654fc5b1eccdb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

dictionary * iniparser_load(char *ininame)

{
  int iVar1;
  line_status lVar2;
  FILE *__stream;
  size_t sVar3;
  ushort **ppuVar4;
  char *pcVar5;
  char *ininame_local;
  char val [1025];
  char tmp [2049];
  char key [1025];
  char section [1025];
  char line [1025];
  FILE *in;
  dictionary *dict;
  int errs;
  int lineno;
  int len;
  int last;
  
  lineno = 0;
  errs = 0;
  __stream = fopen(ininame,"r");
  if (__stream == (FILE *)0x0) {
    fprintf(_stderr,"iniparser: cannot open %s\n",ininame);
    dict = (dictionary *)0x0;
  }
  else {
    dict = dictionary_new(0);
    if (dict == (dictionary *)0x0) {
      fclose(__stream);
      dict = (dictionary *)0x0;
    }
    else {
      memset(line,0,0x400);
      memset(section,0,0x400);
      memset(key,0,0x400);
      memset(val,0,0x400);
      last = 0;
      do {
        while( true ) {
          do {
            pcVar5 = fgets(line + last,0x400 - last,__stream);
            if (pcVar5 == (char *)0x0) goto LAB_00104308;
            lineno = lineno + 1;
            sVar3 = strlen(line);
            len = (int)sVar3 + -1;
          } while (len == 0);
          if ((line[len] != '\n') && (iVar1 = feof(__stream), iVar1 == 0)) {
            fprintf(_stderr,"iniparser: input line too long in %s (%d)\n",ininame,lineno);
            dictionary_del(dict);
            fclose(__stream);
            return (dictionary *)0x0;
          }
          while ((-1 < len &&
                 ((line[len] == '\n' ||
                  (ppuVar4 = __ctype_b_loc(), ((*ppuVar4)[(byte)line[len]] & 0x2000) != 0))))) {
            line[len] = '\0';
            len = len + -1;
          }
          if (len < 0) {
            len = 0;
          }
          if (line[len] != '\\') break;
          last = len;
        }
        lVar2 = iniparser_line(line,section,key,val);
        if (lVar2 < LINE_SECTION) {
          if ((lVar2 < LINE_EMPTY) && (lVar2 == LINE_ERROR)) {
            fprintf(_stderr,"iniparser: syntax error in %s (%d):\n",ininame,lineno);
            fprintf(_stderr,"-> %s\n",line);
            errs = errs + 1;
          }
        }
        else if (lVar2 == LINE_SECTION) {
          errs = dictionary_set(dict,section,(char *)0x0);
        }
        else if (lVar2 == LINE_VALUE) {
          sprintf(tmp,"%s:%s",section,key);
          errs = dictionary_set(dict,tmp,val);
        }
        memset(line,0,0x400);
        last = 0;
      } while (-1 < errs);
      fwrite("iniparser: memory allocation failure\n",1,0x25,_stderr);
LAB_00104308:
      if (errs != 0) {
        dictionary_del(dict);
        dict = (dictionary *)0x0;
      }
      fclose(__stream);
    }
  }
  return dict;
}

