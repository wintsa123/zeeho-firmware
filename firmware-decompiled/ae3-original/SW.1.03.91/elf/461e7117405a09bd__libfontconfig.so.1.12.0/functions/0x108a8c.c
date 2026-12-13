// 功能：功能未能确认；可见对 DataMemoryBarrier、pthread_mutex_init 的调用。
// rea decompile_all
// name: FUN_00108a8c
// address: 0x108a8c
// body: available
// range: 0x108a8c-0x108b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x108b00 to 0x10f540 FUN_0010f540 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x108b10 to 0x107660 <EXTERNAL>::pthread_mutex_lock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00108a8c(void)

{
  char cVar1;
  bool bVar2;
  pthread_mutex_t *ppVar3;
  int iVar4;
  uint uVar5;
  pthread_mutex_t *__mutex;
  ulong uVar6;
  
  do {
    DataMemoryBarrier(2,3);
    if (DAT_00145480 != (pthread_mutex_t *)0x0) {
      uVar5 = pthread_mutex_lock(DAT_00145480);
      return (ulong)uVar5;
    }
    __mutex = malloc(0x30);
    pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
    do {
      ppVar3 = DAT_00145480;
      if (DAT_00145480 != (pthread_mutex_t *)0x0) break;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x145480,0x10);
      if (bVar2) {
        cVar1 = ExclusiveMonitorsStatus();
        DAT_00145480 = __mutex;
      }
    } while (cVar1 != '\0');
    DataMemoryBarrier(2,3);
    if (ppVar3 == (pthread_mutex_t *)0x0) {
      iVar4 = pthread_mutex_lock(__mutex);
      uVar6 = FUN_0010f540(iVar4);
      return uVar6;
    }
    pthread_mutex_destroy(__mutex);
  } while( true );
}

