// 功能：功能未能确认；可见对 exit、memcpy 的调用。
// rea decompile_all
// name: FUN_00406834
// address: 0x406834
// body: available
// range: 0x406834-0x4069af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8cec7898ede4788fdd38bf30c94fc4451f66063419fae33ac6236ca708487092
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x406958 to 0x4018f0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00406834(FILE *param_1,char *param_2,undefined8 param_3)

{
  int param2;
  void *__src;
  void *__ptr;
  char *pcVar1;
  void *__dest;
  void *__dest_00;
  char *pcVar2;
  size_t sVar3;
  long lVar4;
  ulong uVar5;
  
  pcVar2 = param_2;
  while( true ) {
    while( true ) {
      __src = DAT_0041d268;
      sVar3 = (size_t)DAT_0041d1f8;
      lVar4 = (long)param_2 - (long)DAT_0041d268;
      uVar5 = sVar3 - lVar4;
      if (1000 < uVar5) break;
      param2 = DAT_0041d1f8 << 1;
      __dest = malloc((long)param2);
      __dest_00 = malloc((long)param2);
      if (__dest == (void *)0x0 || __dest_00 == (void *)0x0) {
        fprintf(stderr,"pcretest: malloc(%d) failed\n",param2);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      memcpy(__dest,__src,sVar3);
      __ptr = DAT_0041d270;
      pcVar2 = (char *)((long)__dest + ((long)pcVar2 - (long)__src));
      memcpy(__dest_00,DAT_0041d270,sVar3);
      DAT_0041d1f8 = param2;
      free(__src);
      param_2 = (char *)((long)__dest + lVar4);
      free(__ptr);
      DAT_0041d268 = __dest;
      DAT_0041d270 = __dest_00;
    }
    if (stdin == param_1) {
      printf("%s",param_3);
    }
    pcVar1 = fgets(param_2,(int)uVar5,param_1);
    if (pcVar1 == (char *)0x0) break;
    sVar3 = strlen(param_2);
    param_2 = param_2 + (int)sVar3;
    if ((0 < (int)sVar3) && (param_2[-1] == '\n')) {
      return pcVar2;
    }
  }
  if (pcVar2 == param_2) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}

