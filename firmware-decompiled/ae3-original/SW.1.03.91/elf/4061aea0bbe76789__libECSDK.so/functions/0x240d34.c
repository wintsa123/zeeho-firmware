// 功能：功能未能确认；可见对 std::__throw_system_error、std::condition_variable::notify_all 的调用。
// rea decompile_all
// name: FUN_00240d34
// address: 0x240d34
// body: available
// range: 0x240d34-0x240d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00240da8) */
/* WARNING: Removing unreachable block (ram,0x00240e78) */
/* WARNING: Removing unreachable block (ram,0x00240e60) */
/* WARNING: Removing unreachable block (ram,0x00240e18) */

undefined8 FUN_00240d34(long param_1,shared_ptr *param_2)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x1e0);
  iVar5 = pthread_mutex_lock(__mutex);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  puVar6 = *(undefined8 **)(param_1 + 0x130);
  if (puVar6 == (undefined8 *)(*(long *)(param_1 + 0x140) + -0x10)) {
    std::
    deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
    ::_M_push_back_aux<std::shared_ptr<CarbitECSDK::AEvent>const&>
              ((deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                *)(param_1 + 0x100),param_2);
  }
  else if (puVar6 == (undefined8 *)0x0) {
    *(undefined8 *)(param_1 + 0x130) = 0x10;
  }
  else {
    lVar2 = *(long *)(param_2 + 8);
    *puVar6 = *(undefined8 *)param_2;
    puVar6[1] = lVar2;
    if (lVar2 == 0) {
      *(undefined8 **)(param_1 + 0x130) = puVar6 + 2;
    }
    else {
      piVar1 = (int *)(lVar2 + 8);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      *(long *)(param_1 + 0x130) = *(long *)(param_1 + 0x130) + 0x10;
    }
  }
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  std::condition_variable::notify_all((condition_variable *)(param_1 + 0x180));
  return 0;
}

