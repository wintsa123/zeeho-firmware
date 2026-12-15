// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_00209c0c
// address: 0x209c0c
// body: available
// range: 0x209c0c-0x209c0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00209c0c(DataService *param_1)

{
  DataService *pDVar1;
  pthread_mutex_t *__mutex;
  DataService DVar2;
  int iVar3;
  long lVar4;
  timespec tStack_10;
  
  pDVar1 = param_1 + 0x50;
  ecLog(1,1,"DEBUG","[DataService]sendNextLoop: begin");
  DVar2 = *pDVar1;
  do {
    if (DVar2 == (DataService)0x0) {
LAB_00209d3c:
      ecLog(1,1,"DEBUG","[DataService]sendNextLoop: end");
      return;
    }
    __mutex = (pthread_mutex_t *)(param_1 + 0x1f8);
    iVar3 = pthread_mutex_lock(__mutex);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar3);
    }
    while ((*pDVar1 != (DataService)0x0 && (*(int *)(param_1 + 0x1f0) == 0))) {
      lVar4 = std::chrono::_V2::system_clock::now();
      tStack_10.tv_sec = (lVar4 + 1000000000) / 1000000000;
      tStack_10.tv_nsec = (lVar4 + 1000000000) % 1000000000;
      pthread_cond_timedwait((pthread_cond_t *)(param_1 + 0x228),__mutex,&tStack_10);
      std::chrono::_V2::system_clock::now();
    }
    if (*pDVar1 == (DataService)0x0) {
      if (__mutex != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(__mutex);
      }
      goto LAB_00209d3c;
    }
    *(int *)(param_1 + 0x1f0) = *(int *)(param_1 + 0x1f0) + -1;
    iVar3 = 0;
    if (param_1[0x51] == (DataService)0x0) {
      iVar3 = CarbitECSDK::DataService::getFreeBufSize(param_1);
    }
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
    CarbitECSDK::DataService::sendNext(param_1,iVar3);
    DVar2 = *pDVar1;
  } while( true );
}

