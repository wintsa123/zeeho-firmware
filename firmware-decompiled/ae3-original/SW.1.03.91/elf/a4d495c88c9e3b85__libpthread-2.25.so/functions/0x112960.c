// 功能：功能未能确认；可见对 __init_sched_fifo_prio、__pthread_tpp_change_priority 的调用。
// rea decompile_all
// name: pthread_mutex_setprioceiling
// address: 0x112960
// body: available
// range: 0x112960-0x112b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pthread_mutex_setprioceiling(pthread_mutex_t *__mutex,int __prioceiling,int *__old_ceiling)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (((uint)(__mutex->__data).__kind >> 6 & 1) == 0) {
    return 0x16;
  }
  if ((__sched_fifo_min_prio == -1) || (__sched_fifo_max_prio == -1)) {
    __init_sched_fifo_prio();
  }
  if (((__prioceiling < __sched_fifo_min_prio) || (__sched_fifo_max_prio < __prioceiling)) ||
     ((__prioceiling & 0xfffff000U) != 0)) {
    return 0x16;
  }
  lVar3 = tpidr_el0;
  if ((__mutex->__data).__owner == *(int *)(lVar3 + -0x620)) {
    uVar5 = (__mutex->__data).__kind & 0x7f;
    if (uVar5 == 0x42) {
      return 0x23;
    }
    uVar7 = (__mutex->__data).__lock;
    if (uVar5 == 0x41) {
      iVar4 = __pthread_tpp_change_priority(uVar7 >> 0x13,__prioceiling);
      if (iVar4 != 0) {
        return iVar4;
      }
      if (__old_ceiling != (int *)0x0) {
        *__old_ceiling = uVar7 >> 0x13;
      }
      uVar5 = (__mutex->__data).__lock & 0x7ffff;
      goto LAB_00112a9c;
    }
  }
  else {
    uVar7 = (__mutex->__data).__lock;
  }
  uVar7 = uVar7 & 0xfff80000;
  do {
    uVar6 = (__mutex->__data).__lock;
    if (uVar6 != uVar7) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(__mutex,0x10);
    if (bVar2) {
      (__mutex->__data).__lock = uVar7 | 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (uVar7 != uVar6) {
LAB_00112a64:
    do {
      uVar6 = (__mutex->__data).__lock;
      if (uVar6 == (uVar7 | 1)) {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(__mutex,0x10);
        if (bVar2) {
          (__mutex->__data).__lock = uVar7 | 2;
          cVar1 = ExclusiveMonitorsStatus();
        }
        if (cVar1 != '\0') goto LAB_00112a64;
      }
      if ((uVar6 & 0xfff80000) != uVar7) break;
      if (uVar7 != uVar6) {
        CallSupervisor(0);
      }
      do {
        uVar5 = (__mutex->__data).__lock;
        if (uVar5 != uVar7) break;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(__mutex,0x10);
        if (bVar2) {
          (__mutex->__data).__lock = uVar7 | 2;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    } while (uVar7 != uVar5);
  }
  uVar5 = 0;
  if (__old_ceiling != (int *)0x0) {
    uVar5 = 0;
    *__old_ceiling = uVar6 >> 0x13;
  }
LAB_00112a9c:
  (__mutex->__data).__lock = uVar5 | __prioceiling << 0x13;
  DataMemoryBarrier(2,3);
  CallSupervisor(0);
  return 0;
}

