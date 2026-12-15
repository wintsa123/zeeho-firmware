// 功能：功能未能确认；可见对 __errno_location、ecLog 的调用。
// rea decompile_all
// name: writex
// address: 0x2d0948
// body: available
// range: 0x2d0948-0x2d0b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* writex(int, void const*, unsigned long) */

undefined8 writex(int param_1,void *param_2,ulong param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  ssize_t sVar4;
  char *pcVar5;
  
  piVar3 = __errno_location();
  iVar2 = *piVar3;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(2,1,"DEBUG","writex: fd=%d len=%d: ",param_1,param_3 & 0xffffffff);
  *piVar3 = iVar2;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar3 = iVar2;
  do {
    if (param_3 == 0) {
      return 0;
    }
    while( true ) {
      while( true ) {
        sVar4 = write(param_1,param_2,param_3);
        iVar2 = (int)sVar4;
        if (sVar4 != -1) break;
        iVar2 = *piVar3;
        if (iVar2 != 4) {
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          iVar1 = *piVar3;
          pcVar5 = strerror(iVar1);
          ecLog(2,1,"DEBUG","writex: fd=%d error %d: %s",param_1,iVar1,pcVar5);
          *piVar3 = iVar2;
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          *piVar3 = iVar2;
          return 0xffffffff;
        }
      }
      if (0 < iVar2) break;
      iVar1 = *piVar3;
      if (iVar2 == 0) {
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        ecLog(2,1,"DEBUG","writex: fd=%d disconnected",param_1);
        *piVar3 = iVar1;
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar3 = iVar1;
        return 0xffffffff;
      }
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      iVar2 = *piVar3;
      pcVar5 = strerror(iVar2);
      ecLog(2,1,"DEBUG","writex: fd=%d error %d: %s",param_1,iVar2,pcVar5);
      *piVar3 = iVar1;
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar3 = iVar1;
      if (iVar1 != 4) {
        return 0xffffffff;
      }
    }
    param_2 = (void *)((long)param_2 + (long)iVar2);
    param_3 = param_3 - (long)iVar2;
  } while( true );
}

