// 功能：功能未能确认；可见对 open64、__errno_location 的调用。
// rea decompile_all
// name: FUN_0040c588
// address: 0x40c588
// body: available
// range: 0x40c588-0x40c757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fc49f27794901f1f443151bcebfbf3f0822470c3bba3e6f7b4c7c2568638675c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40c5fc to 0x402f50 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040c588(int param_1,long *param_2)

{
  long lVar1;
  FILE *pFVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  long lVar9;
  long param3;
  long param2;
  uint uVar10;
  timeval local_10;
  
  param2 = (long)param_1;
  iVar5 = open64("/run/xtables.lock",0x40,0x180);
  pFVar2 = stderr;
  if (iVar5 < 0) {
    piVar7 = __errno_location();
    pcVar8 = strerror(*piVar7);
    fprintf(pFVar2,"Fatal: can\'t open lock file %s: %s\n","/run/xtables.lock",pcVar8);
LAB_0040c5f0:
    xtables_free_opts(1);
                    /* WARNING: Subroutine does not return */
    exit(4);
  }
  if (param_1 == -1) {
    iVar6 = flock(iVar5,2);
    pFVar2 = stderr;
    if (iVar6 != 0) {
      piVar7 = __errno_location();
      pcVar8 = strerror(*piVar7);
      fprintf(pFVar2,"Can\'t lock %s: %s\n","/run/xtables.lock",pcVar8);
LAB_0040c648:
      fputs("Another app is currently holding the xtables lock. ",stderr);
      if (param_1 == 0) {
        fputs("Perhaps you want to use the -w option?\n",stderr);
      }
      else {
        fprintf(stderr,"Stopped waiting after %ds.\n",param_1);
      }
      goto LAB_0040c5f0;
    }
  }
  else {
    param3 = 0;
    uVar10 = 0;
    while (iVar6 = flock(iVar5,6), iVar6 != 0) {
      lVar9 = *param_2;
      bVar3 = SBORROW8(lVar9,param2);
      lVar1 = lVar9 - param2;
      bVar4 = false;
      if (lVar9 == param2) {
        lVar9 = param_2[1];
        bVar3 = SBORROW8(lVar9,param3);
        lVar1 = lVar9 - param3;
        bVar4 = lVar9 == param3;
      }
      if (!bVar4 && lVar1 < 0 == bVar3) goto LAB_0040c648;
      uVar10 = uVar10 + 1;
      if (uVar10 % 10 == 0) {
        fprintf(stderr,
                "Another app is currently holding the xtables lock; still %lds %ldus time ahead to have a chance to grab the lock...\n"
                ,param2,param3);
      }
      local_10.tv_sec = *param_2;
      local_10.tv_usec = param_2[1];
      select(0,(fd_set *)0x0,(fd_set *)0x0,(fd_set *)0x0,&local_10);
      param2 = param2 - *param_2;
      param3 = param3 - param_2[1];
      if (param3 < 0) {
        param2 = param2 + -1;
        param3 = param3 + 1000000;
      }
    }
  }
  return iVar5;
}

