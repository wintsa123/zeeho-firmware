// 功能：功能未能确认；可见对 __errno_location、waitpid 的调用。
// rea decompile_all
// name: FUN_0040c498
// address: 0x40c498
// body: available
// range: 0x40c498-0x40c627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40c58c to 0x4030d0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040c498(void)

{
  int iVar1;
  __pid_t _Var2;
  int iVar3;
  int *piVar4;
  char *__format;
  uint __status;
  long lVar5;
  ulong uVar6;
  uint local_4;
  
  lVar5 = 0;
  piVar4 = __errno_location();
  iVar1 = *piVar4;
  do {
    iVar3 = DAT_00438fd8;
    if (DAT_00438fd8 <= (int)lVar5) {
LAB_0040c5cc:
      *piVar4 = iVar1;
      return iVar3;
    }
    _Var2 = waitpid((&DAT_00438fe0)[lVar5 * 6],(int *)&local_4,1);
    if (_Var2 < 0) {
      perror("waitpid, no child");
    }
    else if ((_Var2 != 0) && (iVar3 = (&DAT_00438fe0)[lVar5 * 6], iVar3 == _Var2)) {
      printf("Child %d(%s) ",iVar3,(char *)(&DAT_00438ff0)[(long)(int)lVar5 * 3]);
      __status = local_4 & 0x7f;
      if ((local_4 & 0x7f) == 0) {
        uVar6 = (ulong)(local_4 >> 8) & 0xff;
        __status = (uint)uVar6;
        __format = "exited, status=%d\n";
      }
      else {
        if ((int)((long)((ulong)(__status + 1) << 0x38) >> 0x39) < 1) {
          if ((local_4 & 0xff) == 0x7f) {
            iVar3 = printf("stopped by signal %d\n",local_4 >> 8 & 0xff);
          }
          else {
            iVar3 = 0xffff;
            if (local_4 == 0xffff) {
              iVar3 = puts("continued");
            }
          }
          goto LAB_0040c5cc;
        }
        __format = "killed by signal %d\n";
        uVar6 = (ulong)__status;
      }
      printf(__format,uVar6);
      signal(0x11,(__sighandler_t)0x1);
      for (lVar5 = 0; (int)lVar5 < DAT_00438fd8; lVar5 = lVar5 + 1) {
        if (iVar3 != (&DAT_00438fe0)[lVar5 * 6]) {
          kill((&DAT_00438fe0)[lVar5 * 6],0xf);
        }
      }
                    /* WARNING: Subroutine does not return */
      exit(__status);
    }
    lVar5 = lVar5 + 1;
  } while( true );
}

