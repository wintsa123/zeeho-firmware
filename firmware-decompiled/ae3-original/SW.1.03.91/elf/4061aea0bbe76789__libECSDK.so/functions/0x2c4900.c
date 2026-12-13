// 功能：功能未能确认；可见对 __errno_location、ecLog 的调用。
// rea decompile_all
// name: FUN_002c4900
// address: 0x2c4900
// body: available
// range: 0x2c4900-0x2c4b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2c4b34 to 0x1e73d0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_002c4900(int *param_1)

{
  int __fd;
  int __fd_00;
  byte bVar1;
  int *piVar2;
  ssize_t sVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte local_400 [1024];
  
  iVar7 = 0;
  __fd = *param_1;
  __fd_00 = param_1[1];
  free(param_1);
  piVar2 = __errno_location();
  do {
    iVar6 = *piVar2;
    while( true ) {
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      ecLog(2,1,"DEBUG","stdin_read_thread(): pre unix_read(fdi=%d,...)\n",__fd_00);
      *piVar2 = iVar6;
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar2 = iVar6;
      while (sVar3 = read(__fd_00,local_400,0x400), sVar3 == -1) {
        iVar6 = *piVar2;
        if (iVar6 != 4) {
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          ecLog(2,1,"DEBUG","stdin_read_thread(): post unix_read(fdi=%d,...)\n",__fd_00);
          *piVar2 = iVar6;
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          *piVar2 = iVar6;
          return 0;
        }
      }
      iVar5 = (int)sVar3;
      iVar6 = *piVar2;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      ecLog(2,1,"DEBUG","stdin_read_thread(): post unix_read(fdi=%d,...)\n",__fd_00);
      *piVar2 = iVar6;
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar2 = iVar6;
      if (iVar5 == 0) {
        return 0;
      }
      lVar4 = 0;
      if (-1 < iVar5) break;
      if (iVar6 != 4) {
        return 0;
      }
    }
    do {
      while (bVar1 = local_400[lVar4], bVar1 == 0xd) {
LAB_002c4ac8:
        iVar7 = 1;
LAB_002c4a2c:
        lVar4 = lVar4 + 1;
        if (iVar5 <= (int)lVar4) goto LAB_002c4a68;
      }
      if (bVar1 < 0xe) {
        if (bVar1 != 10) goto LAB_002c4a58;
        goto LAB_002c4ac8;
      }
      if (bVar1 != 0x2e) {
        if (iVar7 == 1) {
          iVar7 = 2;
        }
        if (bVar1 != 0x7e) goto LAB_002c4a58;
        goto LAB_002c4a2c;
      }
      if (iVar7 == 2) {
        fwrite("\n* disconnect *\n",1,0x10,_stderr);
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
LAB_002c4a58:
      lVar4 = lVar4 + 1;
      iVar7 = 0;
    } while ((int)lVar4 < iVar5);
LAB_002c4a68:
    while (sVar3 = write(__fd,local_400,(long)iVar5), sVar3 == -1) {
      if (*piVar2 != 4) {
        return 0;
      }
    }
    if ((int)sVar3 < 1) {
      return 0;
    }
  } while( true );
}

