// 功能：等待线程结束。
// rea decompile_all
// name: pthread_join
// address: 0x107ec8
// body: available
// range: 0x107ec8-0x10805b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pthread_join(pthread_t __th,void **__thread_return)

{
  pthread_t *ppVar1;
  byte bVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  pthread_t pVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  undefined1 auStack_20 [32];
  
  if (*(int *)(__th + 0xd0) < 0) {
    return 3;
  }
  iVar5 = 0x16;
  if (*(pthread_t *)(__th + 0x420) != __th) {
    ppVar1 = (pthread_t *)(__th + 0x420);
    lVar4 = tpidr_el0;
    _pthread_cleanup_push(auStack_20,cleanup,ppVar1);
    auVar9 = __pthread_enable_asynccancel();
    uVar7 = auVar9._8_8_;
    uVar8 = auVar9._0_8_ & 0xffffffff;
    if (((__th == lVar4 - 0x6f0U) ||
        ((*(pthread_t *)(lVar4 + -0x2d0) == __th && ((*(uint *)(__th + 0x108) & 0x3c) == 0)))) &&
       (uVar7 = 0xffffffb9, (*(uint *)(lVar4 + -0x5e8) & 0xffffffb9) != 8)) {
      __pthread_disable_asynccancel(uVar8);
      _pthread_cleanup_pop(auStack_20,0);
      return 0x23;
    }
    do {
      pVar6 = *ppVar1;
      if (pVar6 != 0) break;
      bVar2 = 1;
      bVar3 = (bool)ExclusiveMonitorPass(ppVar1,0x10);
      if (bVar3) {
        *ppVar1 = lVar4 - 0x6f0U;
        bVar2 = ExclusiveMonitorsStatus();
      }
      uVar7 = (ulong)bVar2;
    } while (bVar2 != 0);
    if (pVar6 == 0) {
      iVar5 = *(int *)(__th + 0xd0);
      while (iVar5 != 0) {
        uVar7 = 0;
        CallSupervisor(0);
        iVar5 = *(int *)(__th + 0xd0);
      }
      __pthread_disable_asynccancel(uVar8,uVar7);
      _pthread_cleanup_pop(auStack_20,0);
      *(undefined4 *)(__th + 0xd0) = 0xffffffff;
      if (__thread_return != (void **)0x0) {
        *__thread_return = *(void **)(__th + 0x428);
      }
      __free_tcb(__th);
      iVar5 = 0;
    }
    else {
      __pthread_disable_asynccancel(uVar8);
      _pthread_cleanup_pop(auStack_20,0);
      iVar5 = 0x16;
    }
  }
  return iVar5;
}

