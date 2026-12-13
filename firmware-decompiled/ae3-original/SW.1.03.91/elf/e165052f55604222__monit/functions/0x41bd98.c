// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: FUN_0041bd98
// address: 0x41bd98
// body: available
// range: 0x41bd98-0x41bf67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41bdc8 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x41be0c to 0x40ae30 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041bd98(int param_1,char *param_2,undefined8 *param_3)

{
  undefined **ppuVar1;
  FILE *pFVar2;
  int iVar3;
  time_t tVar4;
  char *param2;
  undefined **ppuVar5;
  uint __line;
  char *param3;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [256];
  
  if (param_2 == (char *)0x0) {
    LogCritical("AssertException: s at %s:%d\naborting..\n","src/log.c",0x9b);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004a2948);
  if (iVar3 == 0) {
    local_140 = *param_3;
    uStack_138 = param_3[1];
    pFVar2 = stderr;
    if (5 < param_1) {
      pFVar2 = stdout;
    }
    local_130 = param_3[2];
    uStack_128 = param_3[3];
    local_120 = local_140;
    uStack_118 = uStack_138;
    local_110 = local_130;
    uStack_108 = uStack_128;
    vfprintf(pFVar2,param_2,&local_140);
    fflush(pFVar2);
    pFVar2 = DAT_004a2978;
    if ((DAT_004a5c92 >> 3 & 1) != 0) {
      if ((DAT_004a5c92 >> 4 & 1) == 0) {
        if (DAT_004a2978 != (FILE *)0x0) {
          tVar4 = time((time_t *)0x0);
          param2 = (char *)Time_fmt(auStack_100,0x100,"%Z %b %e %T",tVar4);
          ppuVar5 = &PTR_s_emergency_004a1f10;
          do {
            param3 = *ppuVar5;
            if (param3 == (char *)0x0) {
              param3 = "unknown";
              break;
            }
            ppuVar1 = ppuVar5 + -1;
            ppuVar5 = ppuVar5 + 2;
          } while (param_1 != *(int *)ppuVar1);
          fprintf(pFVar2,"[%s] %-8s : ",param2,param3);
          local_130 = param_3[2];
          uStack_128 = param_3[3];
          local_140 = *param_3;
          uStack_138 = param_3[1];
          local_120 = local_140;
          uStack_118 = uStack_138;
          local_110 = local_130;
          uStack_108 = uStack_128;
          vfprintf(DAT_004a2978,param_2,&local_140);
        }
      }
      else {
        local_140 = *param_3;
        uStack_138 = param_3[1];
        local_130 = param_3[2];
        uStack_128 = param_3[3];
        local_120 = local_140;
        uStack_118 = uStack_138;
        local_110 = local_130;
        uStack_108 = uStack_128;
        vsyslog(param_1,param_2,&local_140);
      }
    }
    iVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_004a2948);
    if (iVar3 == 0) {
      return;
    }
    __line = 0xc2;
  }
  else {
    __line = 0x9f;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("_yystatus==0","src/log.c",__line,"log_log");
}

