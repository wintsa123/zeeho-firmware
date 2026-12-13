// 功能：功能未能确认；可见对 snprintf、write 的调用。
// rea decompile_all
// name: FUN_002cedc0
// address: 0x2cedc0
// body: available
// range: 0x2cedc0-0x2cef6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002cedc0(int param_1,char *param_2,void *param_3)

{
  int __errnum;
  int iVar1;
  ulong uVar2;
  int *piVar3;
  char *pcVar4;
  size_t __n;
  int iVar5;
  char acStack_8 [8];
  
  if (param_2 == (char *)0x0) {
    param_2 = acStack_8;
    snprintf(param_2,8,"fd=%d",param_1);
  }
  iVar5 = 8;
  __n = 8;
  do {
    while( true ) {
      uVar2 = write(param_1,param_3,__n);
      iVar1 = (int)uVar2;
      if (uVar2 == 0xffffffffffffffff) break;
      if (iVar1 < 1) {
        piVar3 = __errno_location();
        __errnum = *piVar3;
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        *piVar3 = __errnum;
        pcVar4 = strerror(__errnum);
        ecLog(2,4,"ERROR","%s: write_packet (fd=%d) error ret=%d errno=%d: %s",param_2,param_1,
              uVar2 & 0xffffffff,__errnum,pcVar4);
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar3 = __errnum;
        if (iVar1 == 0 || __errnum != 4) {
          return 0xffffffff;
        }
      }
      else {
        iVar5 = iVar5 - iVar1;
        param_3 = (void *)((long)param_3 + (long)iVar1);
        if (iVar5 < 1) {
          return 0;
        }
        __n = (size_t)iVar5;
      }
    }
    piVar3 = __errno_location();
    iVar1 = *piVar3;
  } while (iVar1 == 4);
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  *piVar3 = iVar1;
  pcVar4 = strerror(iVar1);
  ecLog(2,4,"ERROR","%s: write_packet (fd=%d) error ret=%d errno=%d: %s",param_2,param_1,0xffffffff,
        iVar1,pcVar4);
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar3 = iVar1;
  return 0xffffffff;
}

