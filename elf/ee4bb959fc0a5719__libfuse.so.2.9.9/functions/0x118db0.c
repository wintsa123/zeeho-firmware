// 功能：功能未能确认；可见对 calloc、fputs 的调用。
// rea decompile_all
// name: FUN_00118db0
// address: 0x118db0
// body: available
// range: 0x118db0-0x118f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00118db0(undefined8 param_1,long *param_2)

{
  int iVar1;
  long *__ptr;
  iconv_t pvVar2;
  long lVar3;
  char *pcVar4;
  char *__fromcode;
  char *__tocode;
  
  __ptr = calloc(1,0x58);
  if (__ptr == (long *)0x0) {
    fputs("fuse-iconv: memory allocation failed\n",_stderr);
    return 0;
  }
  iVar1 = fuse_opt_parse(param_1,__ptr,&PTR_DAT_0012f660,FUN_0011a274);
  if (iVar1 != -1) {
    if ((*param_2 != 0) && (param_2[1] == 0)) {
      __tocode = (char *)__ptr[7];
      if (__tocode == (char *)0x0) {
        __tocode = "UTF-8";
      }
      __fromcode = (char *)__ptr[8];
      if (__fromcode == (char *)0x0) {
        __fromcode = "";
      }
      if (*__fromcode == '\0') {
        pcVar4 = setlocale(0,"");
        pcVar4 = strdup(pcVar4);
      }
      else {
        pcVar4 = (char *)0x0;
      }
      pvVar2 = iconv_open(__tocode,__fromcode);
      __ptr[9] = (long)pvVar2;
      if (pvVar2 == (iconv_t)0xffffffffffffffff) {
        fprintf(_stderr,"fuse-iconv: cannot convert from %s to %s\n",__fromcode,__tocode);
      }
      else {
        pvVar2 = iconv_open(__fromcode,__tocode);
        __ptr[10] = (long)pvVar2;
        if (__ptr[9] == -1) {
          fprintf(_stderr,"fuse-iconv: cannot convert from %s to %s\n",__tocode,__fromcode);
        }
        else {
          if (pcVar4 != (char *)0x0) {
            setlocale(0,pcVar4);
            free(pcVar4);
          }
          *__ptr = *param_2;
          lVar3 = fuse_fs_new(&PTR_FUN_0012f6d8,0x168,__ptr);
          if (lVar3 != 0) {
            return lVar3;
          }
          iconv_close((iconv_t)__ptr[10]);
        }
        iconv_close((iconv_t)__ptr[9]);
      }
      goto LAB_00118ed8;
    }
    fputs("fuse-iconv: exactly one next filesystem required\n",_stderr);
  }
  pcVar4 = (char *)0x0;
LAB_00118ed8:
  free((void *)__ptr[7]);
  free((void *)__ptr[8]);
  free(__ptr);
  if (pcVar4 != (char *)0x0) {
    setlocale(0,pcVar4);
    free(pcVar4);
  }
  return 0;
}

