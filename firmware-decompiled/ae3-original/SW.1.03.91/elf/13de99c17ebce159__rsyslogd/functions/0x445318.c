// 功能：功能未能确认；可见对 dbgprintf 的调用。
// rea decompile_all
// name: FUN_00445318
// address: 0x445318
// body: available
// range: 0x445318-0x4454b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x445384 to 0x40e260 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00445318(pthread_mutex_t *param_1)

{
  short sVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  char *pcVar5;
  ulong uVar6;
  long lVar7;
  
  pthread_mutex_lock(param_1);
  if (*(char *)((long)param_1 + 0x4a) == '\0') {
    if (*(long *)((long)param_1 + 0x40) != 0) {
      if (Debug != 0) {
        dbgprintf("omfile janitor: checking file %s, inactive since %d\n",
                  *(undefined8 *)((long)param_1 + 0x30),(long)*(short *)((long)param_1 + 0x48));
      }
      if (*(short *)((long)param_1 + 0x48) < *(short *)((long)param_1 + 0x17c)) {
        *(short *)((long)param_1 + 0x48) = *(short *)((long)param_1 + 0x48) + janitorInterval;
      }
      else {
        if (GatherStats != 0) {
          pthread_mutex_lock((pthread_mutex_t *)((long)param_1 + 0x2b0));
          param_1[0x11].__align = param_1[0x11].__align + 1;
          pthread_mutex_unlock((pthread_mutex_t *)((long)param_1 + 0x2b0));
        }
        FUN_00444cfc(param_1);
      }
    }
  }
  else {
    lVar7 = *(long *)((long)param_1 + 0x158);
    uVar6 = 0;
    while( true ) {
      if (*(int *)((long)param_1 + 0x150) <= (int)uVar6) break;
      plVar3 = *(long **)(lVar7 + uVar6 * 8);
      if (plVar3 != (long *)0x0) {
        if (Debug != 0) {
          pcVar5 = (char *)*plVar3;
          if (pcVar5 == (char *)0x0) {
            pcVar5 = "[OPEN FAILED]";
          }
          dbgprintf("omfile janitor: checking dynafile %d:%s, inactive since %d\n",
                    uVar6 & 0xffffffff,pcVar5,(long)(short)plVar3[4]);
        }
        lVar4 = *(long *)(lVar7 + uVar6 * 8);
        sVar1 = *(short *)(lVar4 + 0x20);
        if (sVar1 < *(short *)((long)param_1 + 0x17c)) {
          *(short *)(lVar4 + 0x20) = sVar1 + janitorInterval;
        }
        else {
          if (GatherStats != 0) {
            pthread_mutex_lock((pthread_mutex_t *)((long)param_1 + 0x2b0));
            param_1[0x11].__align = param_1[0x11].__align + 1;
            pthread_mutex_unlock((pthread_mutex_t *)((long)param_1 + 0x2b0));
          }
          FUN_004451d8(param_1,uVar6 & 0xffffffff,1);
          if ((int)uVar6 == *(int *)((long)param_1 + 0x14c)) {
            *(undefined4 *)((long)param_1 + 0x14c) = 0xffffffff;
          }
        }
      }
      uVar6 = uVar6 + 1;
    }
  }
  iVar2 = pthread_mutex_unlock(param_1);
  return iVar2;
}

