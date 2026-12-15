// 功能：功能未能确认；可见对 __assert_fail、getenv 的调用。
// rea decompile_all
// name: snd_user_file
// address: 0x142044
// body: available
// range: 0x142044-0x1421e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x142084 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 snd_user_file(char *param_1,long *param_2)

{
  __uid_t __uid;
  int iVar1;
  char *pcVar2;
  char *__buffer;
  size_t sVar3;
  size_t sVar4;
  char *param0;
  ulong __buflen;
  passwd *local_38;
  passwd pStack_30;
  
  if (param_1 == (char *)0x0 || param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("file && result","userfile.c",0x4e,"snd_user_file");
  }
  *param_2 = 0;
  if ((*param_1 == '~') && (param_1[1] == '/')) {
    pcVar2 = getenv("HOME");
    if (pcVar2 == (char *)0x0) {
      local_38 = (passwd *)0x0;
      __uid = getuid();
      __buffer = malloc(0x400);
      if (__buffer == (char *)0x0) goto LAB_001421b8;
      __buflen = 0x400;
      while (iVar1 = getpwuid_r(__uid,&pStack_30,__buffer,__buflen,&local_38), iVar1 == 0x22) {
        __buflen = __buflen + 0x400;
        if (__buflen < 0x400) {
          pcVar2 = "";
          goto LAB_0014211c;
        }
        pcVar2 = realloc(__buffer,__buflen);
        if (pcVar2 == (char *)0x0) goto LAB_00142168;
        __buffer = pcVar2;
      }
      pcVar2 = "";
      if (iVar1 == 0) {
        pcVar2 = pStack_30.pw_dir;
      }
    }
    else {
      __buffer = (char *)0x0;
    }
LAB_0014211c:
    sVar3 = strlen(pcVar2);
    sVar4 = strlen(param_1 + 2);
    sVar3 = sVar3 + sVar4 + 2;
    param0 = malloc(sVar3);
    *param_2 = (long)param0;
    if (param0 == (char *)0x0) {
      if (__buffer == (char *)0x0) {
        return 0xfffffff4;
      }
    }
    else {
      snprintf(param0,sVar3,"%s/%s",pcVar2,param_1 + 2);
      if (__buffer == (char *)0x0) goto LAB_001421b8;
    }
LAB_00142168:
    free(__buffer);
  }
  else {
    pcVar2 = strdup(param_1);
    *param_2 = (long)pcVar2;
  }
LAB_001421b8:
  if (*param_2 == 0) {
    return 0xfffffff4;
  }
  return 0;
}

