// 功能：功能未能确认；可见对 __errno_location、ecLog 的调用。
// rea decompile_all
// name: readx
// address: 0x2d0700
// body: available
// range: 0x2d0700-0x2d0943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* readx(int, void*, unsigned long) */

undefined8 readx(int param_1,void *param_2,ulong param_3)

{
  int iVar1;
  int *piVar2;
  ssize_t sVar3;
  char *pcVar4;
  undefined8 uVar5;
  size_t __nbytes;
  int iVar6;
  
  piVar2 = __errno_location();
  iVar6 = *piVar2;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(2,1,"DEBUG","readx: fd=%d wanted=%d",param_1,param_3 & 0xffffffff);
  *piVar2 = iVar6;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar2 = iVar6;
  __nbytes = param_3;
  if (param_3 == 0) {
LAB_002d07d8:
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","readx: fd=%d wanted=%d got=%ld",param_1,param_3 & 0xffffffff,
          (long)(int)param_3);
    *piVar2 = iVar6;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar2 = iVar6;
    uVar5 = 0;
  }
  else {
    do {
      while( true ) {
        while( true ) {
          sVar3 = read(param_1,param_2,__nbytes);
          iVar6 = (int)sVar3;
          if (sVar3 != -1) break;
          iVar6 = *piVar2;
          if (iVar6 != 4) {
            pthread_mutex_lock((pthread_mutex_t *)D_lock);
            iVar1 = *piVar2;
            pcVar4 = strerror(iVar1);
            ecLog(2,1,"DEBUG","readx: fd=%d error %d: %s",param_1,iVar1,pcVar4);
            *piVar2 = iVar6;
            pthread_mutex_unlock((pthread_mutex_t *)D_lock);
            *piVar2 = iVar6;
            return 0xffffffff;
          }
        }
        if (iVar6 < 1) break;
        param_2 = (void *)((long)param_2 + (long)iVar6);
        __nbytes = __nbytes - (long)iVar6;
        if (__nbytes == 0) {
          iVar6 = *piVar2;
          goto LAB_002d07d8;
        }
      }
      iVar1 = *piVar2;
      if (iVar6 == 0) {
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        ecLog(2,1,"DEBUG","readx: fd=%d disconnected",param_1);
        *piVar2 = iVar1;
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar2 = iVar1;
        return 0xffffffff;
      }
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      iVar6 = *piVar2;
      pcVar4 = strerror(iVar6);
      ecLog(2,1,"DEBUG","readx: fd=%d error %d: %s",param_1,iVar6,pcVar4);
      *piVar2 = iVar1;
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar2 = iVar1;
    } while (iVar1 == 4);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}

