// 功能：功能未能确认；可见对 std::__throw_system_error、std::chrono::_V2::system_clock::now 的调用。
// rea decompile_all
// name: FUN_00209fac
// address: 0x209fac
// body: available
// range: 0x209fac-0x209faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_00209fac(long param_1)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  uint *puVar5;
  timespec tStack_10;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x90);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  while ((*(char *)(param_1 + 0x50) != '\0' &&
         (*(long *)(param_1 + 0x1a0) == *(long *)(param_1 + 0x180)))) {
    lVar4 = std::chrono::_V2::system_clock::now();
    tStack_10.tv_sec = (lVar4 + 1000000000) / 1000000000;
    tStack_10.tv_nsec = (lVar4 + 1000000000) % 1000000000;
    pthread_cond_timedwait((pthread_cond_t *)(param_1 + 0xf0),__mutex,&tStack_10);
    std::chrono::_V2::system_clock::now();
  }
  if (*(char *)(param_1 + 0x50) == '\0') {
    if (__mutex == (pthread_mutex_t *)0x0) {
      puVar5 = (uint *)0x0;
    }
    else {
      pthread_mutex_unlock(__mutex);
      puVar5 = (uint *)0x0;
    }
  }
  else {
    puVar2 = *(undefined8 **)(param_1 + 0x180);
    puVar5 = (uint *)*puVar2;
    if (puVar2 == (undefined8 *)(*(long *)(param_1 + 400) + -8)) {
      operator_delete(*(void **)(param_1 + 0x188));
      lVar4 = *(long *)(*(long *)(param_1 + 0x198) + 8);
      *(long *)(param_1 + 0x188) = lVar4;
      *(long *)(param_1 + 0x198) = *(long *)(param_1 + 0x198) + 8;
      *(long *)(param_1 + 400) = lVar4 + 0x200;
      *(long *)(param_1 + 0x180) = lVar4;
    }
    else {
      *(undefined8 **)(param_1 + 0x180) = puVar2 + 1;
    }
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
    if (*(char *)(param_1 + 0x1d4) != '\0') {
      uVar3 = CarbitECSDK::Util::getTimestamp();
      *(undefined8 *)(param_1 + 0x1d8) =
           *(undefined8 *)(*(long *)(puVar5 + 2) + (ulong)*puVar5 + -8);
      if (*(long *)(param_1 + 0x1e0) == 0) {
        *(undefined8 *)(param_1 + 0x1e0) = uVar3;
        return puVar5;
      }
      uVar3 = CarbitECSDK::Util::getTimestamp();
      *(undefined8 *)(param_1 + 0x1e0) = uVar3;
      *puVar5 = *puVar5 - 8;
      return puVar5;
    }
  }
  return puVar5;
}

